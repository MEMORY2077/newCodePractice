#include <vector>
using namespace std;
class Solution {
public:
    bool validDigit(int n, int x) {
        bool cnt=0;
        while(n!=0){
            if(n==x)return false;
            if(n%10==x)cnt=true;
            n/=10;
        }
        if(cnt)return true;
        return false;
    }
};