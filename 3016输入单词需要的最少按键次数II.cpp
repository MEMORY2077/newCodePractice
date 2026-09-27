#include <vector>
#include <string>
#include <algorithm>
using namespace std;
bool us2sort(int &a,int &b){
    return a>b;
}
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
bool us2sort(int &a,int &b){
    return a>b;
}
class Solution {
public:
    int minimumPushes(string &word) {
        int n = word.length();
        vector<int>cnt(26,0);
        for(int i=0;i<n;i++){
            cnt[word[i]-'a']++;
        }
        int ans=0;
        sort(cnt.begin(),cnt.end(),us2sort);
        for(int i=0;i<26;i++){
            ans+=(cnt[i]*(i/8+1));
        }
        return ans;
    }
};