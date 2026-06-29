#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int longestBalanced(string s) {
        int n=s.size();
        int total0=0;
        int total1=0;
        for(int i=0;i<n;i++){
            if(s[i]=='0')total0++;
            else total1++;
        }
        unordered_map<int,vector<int>>pos;
        pos[0].push_back(-1);
        int sum=0;
        int ans=0;
        for(int i=0;i<n;i++){
            sum=sum+(s[i]-'0')*2-1;
            if(pos[sum].size()<2)pos[sum].push_back(i);
            ans=max(ans,i-pos[sum][0]);//不交换
            
            //从子串中拿一个1出来的
            auto it=pos.find(sum-2);
            if(it!=pos.end()){
                auto &p=it->second;
                if((i-p[0]-2)/2<total0)ans=max(ans,i-p[0]);
                else if(p.size()>1)ans=max(ans,i-p[1]);
            }
            it=pos.find(sum+2);
            if(it!=pos.end()){
                auto &p=it->second;
                if((i-p[0]-2)/2<total1)ans=max(ans,i-p[0]);
                else if(p.size()>1)ans=max(ans,i-p[1]);
            }
        }
        return ans;
    }
};