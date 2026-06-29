#include <vector>
#include <string>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int numberOfSpecialChars(string word) {
        int ans=0;
        bool has[256]={false};
        int n=word.size();
        for(int i=0;i<n;i++){
            char a=word[i];
            if(has[a]==0&&(has[a+'a'-'A']||has[a-'a'+'A'])){
                ans++;
            }
            has[a]=true;
        }
        return ans;
    }
};