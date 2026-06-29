#include <vector>
#include <unordered_map>
#include <string>
using namespace std;
class Solution {
public:
    int mirrorDistance(int n) {
        return abs(n-rev(n));
    }
    int rev(int now){
        int ans=0;
        while(now!=0){
            int x=now%10;
            ans*=10;
            ans+=x;
            now/=10;
        }
        return ans;
    }
};
