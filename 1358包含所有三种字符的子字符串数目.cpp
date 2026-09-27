#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int numberOfSubstrings(string s) {
        unordered_map<char,int>cnt;
        int ans=0;
        int l=0;
        int n=s.size();
        for(int r=0;r<n;r++){
            cnt[s[r]]++;
            while(cnt['a']&&cnt['b']&&cnt['c']){
                cnt[s[l]]--;
                l++;
            }
            ans+=l;
        }
        return ans;
    }
};