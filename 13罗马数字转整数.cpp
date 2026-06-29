#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> ROMAN = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000},
        };
        int ans=0;
        int n=s.size();
        for(int i=0;i<n-1;i++){
            if(ROMAN[s[i]]<ROMAN[s[i+1]])ans-=ROMAN[s[i]];
            else ans+=ROMAN[s[i]];
        }
        ans+=ROMAN[s[n-1]];
        return ans;
    }
};