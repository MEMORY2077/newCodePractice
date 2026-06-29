#include <vector>
#include <algorithm>
#include <array>
using namespace std;
class Solution {
public:
    struct Pair{int x,d;};
    vector<Pair>a;
    vector<int>walls;
    vector<array<int,2>>MEMORY;
    int maxWalls(vector<int>& robots, vector<int>& distance, vector<int>& wall) {
        int n=robots.size();
        a.resize(n);
        walls=wall;
        for(int i=0;i<n;i++){
            a[i]={robots[i],distance[i]};
        }
        sort(a.begin(), a.end(), [](const Pair& p1, const Pair& p2){
            if (p1.x != p2.x) return p1.x < p2.x;
            return p1.d < p2.d;
        });
        sort(walls.begin(),walls.end());
        MEMORY=vector<array<int,2>>(n,array<int,2>{-1,-1});//-1就是还没算呢
        return dfs(n-1,1);
    }
    int dfs(int i,int j){
        if(i<0)return 0;
        int &res=MEMORY[i][j];
        if(res!=-1)return res;
        auto [x,d]=a[i];
        int left_x=x-d;
        if(i>0){
            left_x=max(left_x,a[i-1].x+1);//往左射，最远到左边机器人右边一点点
        }
        int left=lower_bound(walls.begin(),walls.end(),left_x)-walls.begin();
        int cur =upper_bound(walls.begin(),walls.end(),x)-walls.begin();
        res=dfs(i-1,0)+cur-left;
        //往右
        int right_x=x+d;
        int n=a.size();
        if(i+1<n){
            auto [x2,d2]=a[i+1];
            if(j==0){
                //右边机器人往左射
                x2-=d2;
            }
            right_x=min(right_x,x2-1);//不能射到右边的机器人
        }
        int right=upper_bound(walls.begin(),walls.end(),right_x)-walls.begin();
        cur=lower_bound(walls.begin(),walls.end(),x)-walls.begin();
        res=max(res,dfs(i-1,1)+right-cur);
        return res;
    }
};