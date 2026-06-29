#include <vector>
#include <string>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        unordered_set<string>pre;
        for(auto num:arr1){
            string x=to_string(num);
            int n=x.length();
            for(int i=1;i<=n;i++){
                pre.emplace(x.substr(0,i));
            }
        }
        int ans=0;
        for(auto num:arr2){
            string x=to_string(num);
            int n=x.length();
            for(int i=1;i<=n;i++){
                if(pre.find(x.substr(0,i))!=pre.end())ans=max(ans,i);
            }
        }
        return ans;
    }
};