#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int numberOfSubstrings(string s, int k) {
        int n=s.size();
        int l=0;
        int ans=0;
        unordered_map<char,int>cnt;
        for(int r=0;r<n;r++){
            cnt[s[r]]++;
            while(cnt[s[r]]>=k){
                cnt[s[l]]--;
                l++;
            }
            ans+=l;
        }
        return ans;
    }
};