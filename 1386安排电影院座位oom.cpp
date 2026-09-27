#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        int ans=0;
        vector<vector<int>>could(n+1,vector<int>(3,1));
        for(vector<int>rs:reservedSeats){
            int x=rs[0],y=rs[1];
            if(y>=2&&y<=5)could[x][0]=0;
            if(y>=4&&y<=7)could[x][1]=0;
            if(y>=6&&y<=9)could[x][2]=0;
        }
        for(int i=1;i<=n;i++){
            if(could[i][0]&&could[i][2])ans+=2;
            else if(could[i][0]||could[i][1]||could[i][2])ans+=1;
        }
        return ans;
    }
};