#include<string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>ss;
        unordered_map<char,int>st;
        for(char c:s){
            ss[c]++;
        }
        for(char c:t){
            st[c]++;
        }
        if(ss==st)return true;
        return false;
    }
}; 