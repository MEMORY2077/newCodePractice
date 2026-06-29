#include <vector>
#include <deque>
#include <string>
#include <sstream>
using namespace std;
class Solution {
public:
    string simplifyPath(string path) {
        stringstream s(path);
        deque<string>dq;
        string now;
        while(getline(s,now,'/')){
            if(now.empty()||now==".")continue;
            if(now!="..")dq.push_back(now);
            else if(!dq.empty())dq.pop_back();
        }
        string ans;
        while(!dq.empty()){
            ans+='/';
            ans+=dq.front();
            dq.pop_front();
        }
        if(ans.empty())return "/";
        return ans;
    }
};