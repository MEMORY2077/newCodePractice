#include <vector>
using namespace std;
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n-i-1;j++){
                swap(matrix[i][j],matrix[n-j-1][n-i-1]);
            }
        }
        for(int i=0;i<n/2;i++){
            swap(matrix[i],matrix[n-i-1]);
        }
    }
};
// i j
// 0 0
// 2 2

// 0 1
// 1 2

// 1 0
// 2 1