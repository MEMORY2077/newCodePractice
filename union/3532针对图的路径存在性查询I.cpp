#include <vector>
#include <algorithm>
using namespace std;
class Union{
public:
    Union(int c){
        parent=vector<int>(c,-1);
    }
    int find(int x){
        if(parent[x]<0)return x;
        parent[x]=find(parent[x]);
        return parent[x];
    }
    void un(int x,int y){
        int px=find(x);
        int py=find(y);
        if(px==py)return;
        if(parent[px]<parent[py]){
            parent[py]=px;
        }
        else if(parent[py]<parent[px]){
            parent[px]=py;
        }
        else {
            parent[px]--;
            parent[py]=px;
        }
    }
private:
    vector<int>parent;
};
class Solution {
public:
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
        Union myu(n);
        for(int i=1;i<n;i++){
            if(abs(nums[i]-nums[i-1])<=maxDiff)myu.un(i-1,i);
        }
        int m=queries.size();
        vector<bool>ans(m,false);
        for(int i=0;i<m;i++){
            int fx=myu.find(queries[i][0]);
            int fy=myu.find(queries[i][1]);
            if(fx==fy)ans[i]=true;
        }
        return ans;
    }
};
