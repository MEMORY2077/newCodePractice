#include <algorithm>
#include <vector>
#include <math.h>
using namespace std;
class Solution {
public:
    int countKthRoots(int l, int r, int k) {
        int ans=0;
        for(int i=l;i<=r;i++){
            int p=pow(i,1.0/k);
            if(pow(p,k)==i)ans++;
        }
        return ans;
    }
};