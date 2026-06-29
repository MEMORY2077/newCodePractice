#include <vector>
#include <array>
using namespace std;
class Solution {
public:
    long long maximumScore(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<long long>>col_sum(n,vector<long long>(n+1));
        for(int j=0;j<n;j++){
            for(int i=0;i<n;i++){
                col_sum[j][i+1]=col_sum[j][i]+grid[i][j];//求前缀和
            }
        }
        vector<vector<array<long long,2>>>f(n,vector<array<long long,2>>(n+1));
        for(int j=0;j<n-1;j++){
            for(int pre=0;pre<=n;pre++){
                for(int dec=0;dec<2;dec++){//dec=true是j+1比j+2少
                    auto&res=f[j+1][pre][dec];
                    for(int cur=0;cur<=n;cur++){
                        if(cur==pre){
                            res=max(res,f[j][cur][0]);//相等没有能计分的格子
                        }
                        else if(cur<pre){
                            //右边黑格多
                            res=max(res,f[j][cur][1]+col_sum[j][pre]-col_sum[j][cur]);
                        }
                        else if(dec==0){
                            //cur>pre>=j+2列黑格
                            res=max(res,f[j][cur][0]+col_sum[j+1][cur]-col_sum[j+1][pre]);
                        }
                        else if(pre==0){
                            res=max(res,f[j][cur][0]);
                        }
                    }
                }
            }
        }
        long long ans=0;
        for(auto&row:f[n-1]){
            ans=max(ans,row[0]);
        }
        return ans;
    }
};