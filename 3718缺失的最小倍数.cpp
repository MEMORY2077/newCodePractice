#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_set<int>us(nums.begin(),nums.end());
        for(int i=1;;i++){
            if(us.find(i*k)==us.end())return i*k;
        }
        return -1;
    }
};