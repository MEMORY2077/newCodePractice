#include <vector>
#include <string>
#include <unordered_map>
#include <sstream>
using namespace std;
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string>c2s;
        unordered_map<string,char>s2c;
        stringstream str(s);
        for(char c:pattern){
            string now;
            str>>now;
            if(now=="")return false;
            if(c2s.find(c)!=c2s.end()&&c2s[c]!=now)return false;
            if(s2c.find(now)!=s2c.end()&&s2c[now]!=c)return false;
            c2s[c]=now;
            s2c[now]=c;
        }
        string last;
        str>>last;
        if(last!="")return false;
        return true;
    }
};