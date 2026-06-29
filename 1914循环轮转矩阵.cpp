#include <vector>
using namespace std;
class Solution {
public:
    vector<vector<int>> rotateGrid(vector<vector<int>>& grid, int k) {
        int m=grid.size();
        int n=grid[0].size();
        int layers=min(m/2,n/2);
        for(int layer=0;layer<layers;layer++){
            vector<int>row,col,val;
            for(int i=layer;i<n-layer;i++){
                row.push_back(layer);
                col.push_back(i);
                val.push_back(grid[layer][i]);
            }
            for(int i=layer+1;i<m-layer;i++){
                row.push_back(i);
                col.push_back(n-layer-1);
                val.push_back(grid[i][n-layer-1]);
            }
            for(int i=n-layer-2;i>=layer;i--){
                row.push_back(m-layer-1);
                col.push_back(i);
                val.push_back(grid[m-layer-1][i]);
            }
            for(int i=m-layer-2;i>=layer+1;i--){
                row.push_back(i);
                col.push_back(layer);
                val.push_back(grid[i][layer]);
            }
            int l=val.size();
            int kk=k%l;
            for(int i=0;i<l;i++){
                grid[row[(i-kk+l)%l]][col[(i-kk+l)%l]]=val[i];
            }
        }
        return grid;
    }
};