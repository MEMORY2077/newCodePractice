#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;
class Solution {
public:
    int minJumps(vector<int>& arr) {
        unordered_map<int,vector<int>>path;
        int n=arr.size();
        for(int i=0;i<n;i++){
            int x=arr[i];
            path[x].push_back(i);//是x的都能去哪个地方
        }
        vector<bool>visit(n,false);
        queue<int>q;
        q.push(0);
        int step=0;
        while(!q.empty()){
            int s=q.size();
            for(int i=0;i<s;i++){
                int x=q.front();
                q.pop();
                if(x==n-1)return step;
                visit[x]=true;
                if(x+1<n&&!visit[x+1])q.push(x+1);
                if(x-1>=0&&!visit[x-1])q.push(x-1);
                for(int next:path[arr[x]]){
                    if(!visit[next]){
                        q.push(next);
                    }
                }
                path[arr[x]].clear();//用完就清空
            }
            step++;
        }
        return -1;
    }
};