#include <vector>
using namespace std;
class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int n=colors.size();
        int i=0;
        int j=n-1;
        int ans=0;
        while(colors[i]==colors[j])j--;
        ans=j-i;
        while(colors[i]==colors[n-1])i++;
        ans=max(ans,n-1-i);
        return ans;
    }
};