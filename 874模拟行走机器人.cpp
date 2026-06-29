#include <vector>
#include <set>
#include <algorithm>
using namespace std;
class Solution {
public:
    int robotSim(vector<int>& commands, vector<vector<int>>& obstacles) {
        int x=0;
        int y=0;
        int ans=0;
        set<pair<int,int>>obs;
        for(auto o:obstacles){
            obs.emplace(o[0],o[1]);
        }
        int dir=0;//0北,1东,2南,3西
        for(auto command:commands){
            if(command==-2)dir=(dir+4-1)%4;
            else if(command==-1)dir=(dir+1)%4;
            else{
                int dx=x,dy=y;
                for(int i=0;i<command;i++){
                    if(dir==0)dy++;
                    else if(dir==1)dx++;
                    else if(dir==2)dy--;
                    else dx--;
                    if(obs.find({dx,dy})!=obs.end())break;
                    x=dx,y=dy;
                    ans=max(ans,x*x+y*y);
                }
            }
        }
        return ans;
    }
};