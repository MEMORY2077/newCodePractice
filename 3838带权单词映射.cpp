#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        vector<int>res;
        string ans;
        for(string word:words){
            int now=0;
            for(char c:word){
                now+=weights[c-'a'];
            }
            now%=26;
            ans.push_back('z'-now);
        }
        return ans;
    }
};