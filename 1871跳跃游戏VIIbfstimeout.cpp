#include <vector>
#include <string>
#include <queue>
using namespace std;
class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {
        queue<int>q;
        int n=s.size();
        q.push(0);
        vector<bool>visited(n,false);
        while(!q.empty()){
            int x=q.front();
            if(x==n-1)return true;
            q.pop();
            for(int i=x+minJump;i<=min(x+maxJump,n-1);i++){
                if(!visited[i]&&s[i]=='0')q.push(i);
                visited[i]=true;
            }
        }
        return false;
    }
};