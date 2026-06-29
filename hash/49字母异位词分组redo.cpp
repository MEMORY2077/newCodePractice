#include <unordered_map>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        for(string s:strs){
            string key=s;
            sort(key.begin(),key.end());
            mp[key].push_back(s);
        }
        int m=mp.size();
        vector<vector<string>>ans;
        for(auto now:mp){
            ans.push_back(now.second);
        }
        return ans;
    }
};