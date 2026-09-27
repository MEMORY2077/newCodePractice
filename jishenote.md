## 待办
创建，查看，完成 POST GET PUT  
### 查看待办
loadTodos
→ GET /todos?...   
→ TodoController.list  
→ requireAuth  
→ 根据角色、type、uid 做权限判断  
→ TodoService 查询  
→ TodoMapper 执行 SQL  
→ 返回 list  
→ 前端 setItems  

分配只传status，创建还要传老人uid  
    const path =
        todoView === 'assigned'
          ? '/todos?type=assigned&status=todo'
          : `/todos?type=created&uid=${auth.activeElderUid}&status=todo`;

### 创建待办
addItem 

输入待办标题和截止时间
→ 点击添加
→ POST /todos
→ TodoController.create
→ 校验当前人与目标家人是否绑定
→ 后端写入 creator_uid、executor_uid
→ TodoMapper INSERT
→ 数据库新增待办
和查看待办类似，Controller要核对传入的执行者id是否正确，然后再交给service，service查看title输入的是否不合规  
```java
//一个todo类
  private Long id;
  private Long uid;
  private String title;
  private String status;
  private Long creatorUid;
  private Long executorUid;
  private OffsetDateTime finishedAt;
  private OffsetDateTime deadline;
```

### 完成待办
前端是completeItem  


### 前端
TodoItem:待办项  
```tsx
type TodoItem = {
  id: number;
  title: string;
  status: 'todo' | 'done' | 'cancel';
  deadline?: string | null;
};
```  

items:待办列表
```tsx
const [items, setItems] =
  React.useState<TodoItem[]>([]);
```  

TodoView  
assigned：被分配的  
created：创建并发出去的  

creator 谁创建  
executor 谁执行  

默认展示创建的  
绑定时得到：
boundElderUids  
activeElderUid   
只展示activeElderUid的  
### 后端
入口在todo/todocontroller  
先验身份，后看类别，查找  
controller还要负责传入的参数是否有问题，能否查询  
然后进入Service，检查status是否是todo done cancel，然后调用Mapper查询结果，再将TodoEntity转成TodoItemResponse，返回给前端  
```Json
{
  "code": 0,
  "list": [
    {
      "id": 28,
      "title": "记得买药",
      "status": "todo",
      "deadline": "2026-08-05T09:00:00"
    }
  ]
}
```  

type=assigned
→ 查“分给当前登录人的任务”

type=created
→ 查“当前登录人发给某位关联家人的任务”
→ 所以必须带 uid

Token
→ 决定“当前登录人是谁”

uid
→ 只表示当前选中的目标家人  

## 家的位置  

→ 天气：按家的经纬度查天气  
→ 导航：一键“回家”  
→ AI：不知道家在哪时，会提示先设置  

### 读取已经保存的位置  

HomeLocationScreen.loadCurrentLocation  

GET /home-location
→ 不传 uid
→ Token 决定查询谁的位置

HomeLocationService
→ 用 UID 作为 Map 的 Key
→ 用 HomeLocation 作为 Value

位置没设过
→ 返回三个 null
→ 不是错误

位置当前不持久化
→ 后端重启就丢失

HomeLocationScreen 打开  
→ GET /home-location
→ HomeController.getHomeLocation
→ HomeLocationService.getHomeLocation
→ 返回经纬度和地址
→ 前端显示已有位置  

### 设置家的位置
/home-location
“使用手机当前位置”＝获取坐标，前端暂存；  
“保存”＝请求后端，写入后端内存；  
后端重启＝内存位置消失。  

获取坐标：定位或手动搜索  
locationCoords：经度,纬度  


## 导航

前端loadHomeLocation查看家的位置  
后端路由/navigation/route  

"step"
→ 步骤类型，普通步行或驾车步骤

instruction
→ 文字说明，例如“向东步行200米后右转”

distance
→ 这一小段的距离

duration
→ 这一小段预计需要的时间

action
→ 动作，例如“左转”“右转”“直行”


构造返回的路线规划：  
步行，驾车  
取高德第一条路线
→ 提取总距离和总时间
→ 转换每一段导航步骤
→ 整理地图折线坐标
→ 生成一句语音概述
→ 返回前端统一格式  
公交  

前端：  
applyRouteData  
handleWebViewMessage  
绘制流程：  
后端路线 JSON
→ 转成 NavigationRoute
→ 保存到 navRoute
→ 通过 postMessage 发给 WebView
→ WebView 把坐标字符串转成数组
→ 添加起终点标记
→ 用 AMap.Polyline 画路线
→ 自动调整地图视野  

导航播报 handleSpeakPress

### 搜索位置
NavigationController /navigation/search  
searchCity搜索的城市  
searchKeyword搜索关键词  
searchPlans上两个整理出的搜索参数  

本地搜索先加入一些结果
→ 使用第一套 SearchPlan 请求高德
→ 将高德 POI 去重后加入 suggestions
→ 达到10条，停止处理当前 POI
→ 达到5条，停止尝试其他 SearchPlan
→ 不足5条，使用下一套搜索方案继续请求高德


本地数据addLocalLocationSuggestions  
从代码写死的地点列表中取数据
→ 根据关键词筛选
→ 按匹配程度排序(完全匹配，包含关键词，人工规则，其他不包含)
→ 包装成候选地点
→ 检查城市和重复项
→ 加入最终候选列表  

高德  
plan 1：keyword="长春吉林大学", city=""  
plan 2：keyword="吉林大学", city="220100"  
plan 3：keyword="吉林大学", city="长春市"  
plan 4：keyword="吉林大学", city="长春"  

地理编码，通过地址查询  
更适合于：前进大街2699号这种地址而不是吉林大学前卫南区
formatted_address → 高德整理后的完整地址  
location          → 经度,纬度  
province          → 省  
city              → 市  
district          → 区  
adcode            → 行政区划代码  
  
1. 搜索代码中写死的本地点
2. 调用高德 POI 搜索
3. 如果前两步一条结果都没有
   → 调用高德地理编码，把文字地址转成坐标
4. 返回 suggestions 给前端  

加入结果集合  
addNavigationCandidate  

候选对象是否存在  
→ 是否有名称和坐标  
→ 是否属于指定城市  
→ 是否与已有结果重复  
→ 全部通过后加入 suggestions  

把三个不同来源的地点，统一转换成项目自己的候选地点格式：  
| 方法 | 数据来源 | `sourceRank` |
|---|---|---:|
| `addPoiSuggestion` | 高德 POI 搜索 | 0 |
| `addGeocodeSuggestion` | 高德地址解析 | 1 |
| `addLocalLocationSuggestions` | Java 代码写死的本地点 | 2 |  


```Java
public static class LocationSuggestion {
    public String name;
    public String address;
    public String location;
    public String district;
    public String pinyin;
    public String adcode;
}

new LocationSuggestion(
    "天安门",
    "北京市东城区长安街北侧",
    "116.397463,39.909187",
    "北京市东城区",
    "tiananmen",
    "110101"
);
```  

## 天气
/weather/week  
/weather/today  

后端重点：  
家的经纬度
→ 高德逆地理编码
→ 得到城市和 adcode
→ 高德查询实时天气
→ Open-Meteo 查询未来预报
→ Open-Meteo 失败则用高德预报
→ 再失败则生成备用预报
→ 组合成 WeatherBundle  

```java
public static class WeatherToday {
  private String city;//城市
  private int temperature;//气温
  private int tempHigh;//最高气温
  private int tempLow;//最低气温
  private String weatherDesc;//天气类别
  private int humidity;//湿度
  private String windDirection;//风向
  private String windSpeed;//风速
  private String airQuality;//空气质量
  private String updateTime;//更新时间
}
```

```json
{
  "success": true,
  "weather": {
    "city": "长春市",
    "temperature": 25,
    "tempHigh": 0,
    "tempLow": 0,
    "weatherDesc": "晴",
    "humidity": 42,
    "windDirection": "西南",
    "windSpeed": "≤3",
    "airQuality": null,
    "updateTime": "2026-08-07 10:30:00"
  },
  "forecast": [
    {
      "date": "2026-08-07",
      "weekday": "周五",
      "weatherDesc": "晴",
      "tempHigh": 28,
      "tempLow": 18,
      "rainProbability": 10
    }//一项就是一个WeatherDaily
  ]
}
```  

通知功能出错
→ 即使手机 TTS 本身正常
→ 天气播报也会被标记为不可用  


用户登录
→ 前端 GET /home-location
→ 后端根据当前登录用户 uid，从 HOME_LOCATIONS 内存 Map 查询家位置
→ 返回家的经纬度

前端有家坐标
→ GET /weather/week?longitude=...&latitude=...

后端收到坐标
→ 高德逆地理编码，得到城市和 adcode
→ 高德实时天气接口查询当前天气
→ 查询未来天气：
   1. Open-Meteo
   2. Open-Meteo 失败则高德预报
   3. 两者都失败则用当前温度±2℃生成七天占位数据

后端组合：
→ 当前天气 weather
→ 未来天气 forecast
→ 播报文字 speech
→ 返回前端

前端检查 data.weather 是否存在
→ 存在则保存并展示天气卡片
→ 不存在或周天气请求异常，则请求 /weather/today 兜底

用户点击“播报”
→ 检查 TTS 是否可用
→ 检查 weatherSpeech 是否为空
→ 停止旧语音
→ Tts.speak(weatherSpeech)  

## 播报

syncDailyBroadcastNotification

unsubscribeForeground前台开  
getInitialNotification()后台开  
dailyBroadcastAutoplayToken++
触发useEffect()
```tsx
React.useEffect(() => {
  if (!dailyBroadcastAutoplayToken || !auth || !ttsReady) return;

  playDailyBroadcastFromServer();
}, [
  auth,
  ttsReady,
  dailyBroadcastAutoplayToken,
  playDailyBroadcastFromServer
]);
```
/broadcast/today  

手机到达设定时间
→ 系统显示通知
→ 用户点击通知
→ App识别这是每日播报通知
→ dailyBroadcastAutoplayToken加一
→ 等待登录信息和TTS初始化完成
→ GET /broadcast/today
→ 后端检查是否启用、是否到时间、今天是否播过
→ 后端查询天气和待办，组成speech
→ 前端调用Tts.speak(speech)
→ POST /broadcast/mark-played
→ MySQL记录今天已经播放

后端保存 enabled 和 broadcastTime
→ 前端更新 broadcastSettings
→ useEffect 发现设置变化
→ 未登录或关闭：取消通知
→ 已开启：请求通知权限
→ 创建“每日播报”频道
→ 取消旧定时任务
→ 计算下一次播报时间
→ 创建每天重复的系统通知  

App在前台点击通知
→ onForegroundEvent

App在后台发生通知事件
→ onBackgroundEvent
→ 当前函数为空

App被通知从关闭状态启动
→ getInitialNotification  

## Agent
点击“打开AI助手”
→ showAgentChatScreen变成true
→ 显示AiAssistantScreen
→ 用户输入文字
→ 创建userMessage并立即显示
→ POST /agent/chat
→ Token放在请求头
→ 本次问题和历史记录放在请求体
→ Controller验证登录
→ 交给AgentChatService处理  