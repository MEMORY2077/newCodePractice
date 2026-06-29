#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    long long minimumTotalDistance(vector<int>& robot, vector<vector<int>>& factory) {
        sort(robot.begin(),robot.end());
        sort(factory.begin(),factory.end());
        int n=factory.size();
        int m=robot.size();
        vector<vector<long long>>dp(n+1,vector<long long>(m+1,0));
        for(int i=1;i<=m;i++){
            dp[0][i]=LLONG_MAX/2;
        }
        for(int i=0;i<n;i++){
            int pos=factory[i][0];
            int limit=factory[i][1];
            for(int j=0;j<m;j++){
                long long int res=dp[i][j+1];//这个工厂不修机器人
                long long dis_sum=0;
                for(int k=1;k<=min(j+1,limit);k++){
                    dis_sum+=abs(robot[j-k+1]-pos);
                    res=min(res,dp[i][j-k+1]+dis_sum);
                }
                dp[i+1][j+1]=res;
            }
        }
        return dp[n][m];
    }
};