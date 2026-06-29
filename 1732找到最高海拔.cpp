#include <vector>
using namespace std;
class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int pre=0;
        int ans=0;
        for(int i=0;i<gain.size();i++){
            pre+=gain[i];
            ans=max(ans,pre);
        }
        return ans;
    }
};