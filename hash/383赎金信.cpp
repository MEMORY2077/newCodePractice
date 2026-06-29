#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>r;
        unordered_map<char,int>m;
        for(char c:ransomNote){
            r[c]++;
        }
        for(char c:magazine){
            m[c]++;
        }
        for(auto now:r){
            if(m[now.first]<now.second)return false;
        }
        return true;
    }
};