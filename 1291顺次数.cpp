#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        vector<int>ans;
        for(int d=1;d<=9;d++){
            int x=d;
            for(int i=d;i<=9&&x<=high;i++){
                if(x>=low)ans.push_back(x);
                x=(x*10+i+1);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};