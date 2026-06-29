#include <vector>
using namespace std;
class Solution {
public:
    int climbStairs(int n) {
        int q1=1;
        int q2=2;
        int q3=0;
        for(int i=3;i<=n;i++){
            q3=q1+q2;
            q1=q2;
            q2=q3;
        }
        return q3;
    }
};