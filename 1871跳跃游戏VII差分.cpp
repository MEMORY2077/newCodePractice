#include <vector>
#include <string>
#include <queue>
using namespace std;
class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {
        int n=s.size();
        vector<int>diff(n+1,0);
        diff[0]=1;
        diff[1]=-1;
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            if(sum>0&&s[i]=='0'){//能到
                diff[min(i+minJump,n)]++;
                diff[min(i+maxJump+1,n)]--;
            }
        }
        return (sum>0&&s[n-1]=='0');
    }
};