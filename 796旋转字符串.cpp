#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    bool rotateString(string s, string goal) {
        int n=s.size();
        int m=goal.size();
        if(n!=m)return false;
        for(int k=0;k<n;k++){
            bool flag=true;
            for(int i=0;i<n;i++){
                if(s[i]!=goal[(i+k)%n]){
                    flag=false;
                    break;
                }
            }
            if(flag)return true;
        }
        return false;
    }
};