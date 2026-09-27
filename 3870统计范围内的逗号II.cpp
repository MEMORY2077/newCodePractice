#include <vector>
using namespace std;
class Solution {
public:
    long long countCommas(long long n) {
        long long ans=0;
        for(long long low=1000;low<=n;low*=1000){
            ans+=(n-low+1);
        }
        return ans;
    }
};