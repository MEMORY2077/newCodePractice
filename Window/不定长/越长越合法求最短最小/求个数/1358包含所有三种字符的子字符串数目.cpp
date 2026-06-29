#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int numberOfSubstrings(string s) {
        unordered_map<char,int>cnt;
        int n=s.size();
        int l=0;
        int ans=0;
        for(int r=0;r<n;r++){
            cnt[s[r]]++;
            while(cnt['a']>=1&&cnt['b']>=1&&cnt['c']>=1){
                ans++;
                cnt[s[l]]--;
                l++;
            }
        }
        return ans;
    }
};