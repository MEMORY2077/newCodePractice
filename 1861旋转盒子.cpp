#include <vector>
#include <string>
#include <deque>
using namespace std;
class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& boxGrid) {
        int m=boxGrid.size();
        int n=boxGrid[0].size();
        for(int i=0;i<m;i++){
            deque<int>q;
            for(int j=n-1;j>=0;j--){
                if(boxGrid[i][j]=='*'){
                    q.clear();
                }
                else if(boxGrid[i][j]=='.'){
                    q.push_back(j);
                }
                else if(boxGrid[i][j]=='#'&&!q.empty()){
                    int next=q.front();
                    q.pop_front();
                    swap(boxGrid[i][j],boxGrid[i][next]);
                    q.push_back(j);
                }
            }
        }
        vector<vector<char>>ans(n,vector<char>(m));
        vector<int>low(n,m-1);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans[j][m-1-i]=boxGrid[i][j];
            }
        }
        return ans;
    }
}; 