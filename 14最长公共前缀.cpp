#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int m=strs[0].size();
        int n=strs.size();
        string ans;
        for(int i=0;i<m;i++){
            char now=strs[0][i];
            for(int j=1;j<n;j++){
                if(i>=strs[j].size()||strs[j][i]!=now)return ans;
            }
            ans.push_back(now);
        }
        return ans;
    }
};