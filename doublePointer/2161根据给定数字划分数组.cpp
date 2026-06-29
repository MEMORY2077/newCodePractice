#include <vector>
using namespace std;
class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int>a;
        vector<int>b;
        vector<int>c;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]<pivot)a.push_back(nums[i]);
            else if(nums[i]>pivot)c.push_back(nums[i]);
            else b.push_back(nums[i]);
        }
        a.insert(a.end(),b.begin(),b.end());
        a.insert(a.end(),c.begin(),c.end());
        return a;
    }
};