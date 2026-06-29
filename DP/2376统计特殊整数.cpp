#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int countSpecialNumbers(int n) {
        s=to_string(n);
        m=s.size();
        MEMORY=vector<vector<int>>(m,vector<int>(1<<10,-1));//-1表示没计算过
        return dfs(0,0,true,false);
    }
private:
    string s;
    int m;
    vector<vector<int>>MEMORY;
    int dfs(int i,int mask,bool is_limit,bool is_num){
        if(i==m){
            return is_num;//如果是ture就是找到了一个合法数字
        }
        if(!is_limit&&is_num&&MEMORY[i][mask]!=-1){//前面没到上限，前面已经填过数，当前模式已经计算过
                return MEMORY[i][mask];
        }
        int res=0;
        if(!is_num){//可以跳过当前数位
            res=dfs(i+1,mask,false,false);
        }
        int up=is_limit?s[i]-'0':9;//已经到上限了当前位必须有上限，否则无上限(9)
        for(int d=is_num?0:1;d<=up;d++){//如果不是首位，d可以从0开始数
            if((mask>>d&1)==0){//之前没填过d
                res+=dfs(i+1,mask|(1<<d),is_limit&&d==up,true);
            }
        }
        if(!is_limit&&is_num){
            MEMORY[i][mask]=res;
        }
        return res;
    }
};