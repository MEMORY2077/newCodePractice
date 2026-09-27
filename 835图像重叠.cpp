#include <vector>
using namespace std;
class Solution {
public:
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {
        int n=img1.size();
        int ans=0;
        for(int dx=1-n;dx<n;dx++){
            for(int dy=1-n;dy<n;dy++){
                int cnt=0;
                for(int i=max(-dx,0);i<min(n-dx,n);i++){
                    for(int j=max(-dy,0);j<min(n-dy,n);j++){
                        cnt+=img1[i][j]*img2[i+dx][j+dy];
                    }
                }
                ans=max(cnt,ans);
            }
        }
        return ans;
    }
};