#include <vector>
#include <string>
#include <algorithm>
using namespace std;
class Solution {
public:
    string smallestPalindrome(string s) {
        int n=s.size();
        sort(s.begin(),s.begin()+n/2);
        //a s d s a
        string ans(s.begin(),s.begin()+n/2);
        if(n%2==1)ans.push_back(s[n/2]);
        reverse(s.begin(),s.begin()+n/2);
        ans+=s.substr(0,n/2);
        return ans;
    }
};