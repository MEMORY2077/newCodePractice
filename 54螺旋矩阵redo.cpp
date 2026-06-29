#include <vector>
#include <limits.h>
using namespace std;
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<vector<int>>dir={{0,1},{1,0},{0,-1},{-1,0}};
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>ans(m*n,0);
        int i=0,j=0;
        int d=0;
        for(int l=0;l<m*n;l++){
            ans[l]=matrix[i][j];
            matrix[i][j]=INT_MAX;
            int x=i+dir[d][0];
            int y=j+dir[d][1];
            if(x>=m||x<0||y>=n||y<0||matrix[x][y]==INT_MAX){
                d=(d+1)%4;
            }
            i+=dir[d][0];
            j+=dir[d][1];
        }
        return ans;
    }
};