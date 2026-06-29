#include <vector>
using namespace std;
class Solution {
public:
    int minCost(vector<int>& startPos, vector<int>& homePos, vector<int>& rowCosts, vector<int>& colCosts) {
        int ans=0;
        int x=startPos[0],y=startPos[1];
        while(x!=homePos[0]){
            if(homePos[0]>x)x++;
            else x--;
            ans+=rowCosts[x];
        }
        while(y!=homePos[1]){
            if(homePos[1]>y)y++;
            else y--;
            ans+=colCosts[y];
        }
        return ans;
    }
};