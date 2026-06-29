#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int strStr(string haystack, string needle) {
        auto ans=haystack.find(needle);
        if(ans==string::npos)return -1;
        return ans;
    }
};