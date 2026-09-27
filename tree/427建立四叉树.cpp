#include <vector>
using namespace std;
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        return dfs(grid,0,m,0,n);
    }
    Node* dfs(vector<vector<int>>&grid,int sx,int ex,int sy,int ey){
        for(int i=sx;i<ex;i++){
            for(int j=sy;j<ey;j++){
                if(grid[i][j]!=grid[sx][sy]){
                    return new Node(true,false,
                        dfs(grid,sx,(sx+ex)/2,sy,(sy+ey)/2),
                        dfs(grid,sx,(sx+ex)/2,(sy+ey)/2,ey),
                        dfs(grid,(sx+ex)/2,ex,sy,(sy+ey)/2),
                        dfs(grid,(sx+ex)/2,ex,(sy+ey)/2,ey)
                    );
                }
            }
        }
        return new Node(grid[sx][sy],true);     
    }
};