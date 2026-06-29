#include <vector>
#include <string>
#include <algorithm>
using namespace std;
class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(),s.end());
        int n=s.size();
        string ans;
        int l=0,r=0;
        while(l<n&&s[l]==' ')l++;
        r=l;
        while(l<n){
            while(l<n&&s[l]==' ')l++;
            if(l>=n)break;
            r=l;
            while(r<n&&s[r]!=' ')r++;
            string now=s.substr(l,r-l);
            reverse(now.begin(),now.end());
            ans+=now;
            l=r;
            ans.push_back(' ');
        }
        ans.pop_back();
        return ans;
    }
};