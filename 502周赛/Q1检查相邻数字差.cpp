#include <vector>
#include <string>
#include <algorithm>
using namespace std;
class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {
        if(s.size()==1)return true;
        for(int i=1;i<s.size();i++){
            if(abs(s[i]-s[i-1])<=2)continue;
            return false;
        }
        return true;
    }
};