#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    bool judgeCircle(string moves) {
        unordered_map<char,int>cnt;
        for(char c:moves){
            cnt[c]++;
        }
        if(cnt['U']==cnt['D']&&cnt['L']==cnt['R'])return true;
        return false;
    }
};