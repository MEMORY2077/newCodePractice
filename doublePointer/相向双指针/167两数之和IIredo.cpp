#include <vector>
using namespace std;
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        int r=n-1;
        int l=0;
        while(l<r){
            if(numbers[l]+numbers[r]==target)return {l+1,r+1};
            if(numbers[l]+numbers[r]<target)l++;
            else r--;
        }
        return {};
    }
};