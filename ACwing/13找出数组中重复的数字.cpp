#include <vector>
using namespace std;
class Solution {
public:
    int duplicateInArray(vector<int>& nums) {
        int n=nums.size();
        vector<int>hav(n,0);
        for(int num:nums){
            if(num<0||num>=n)return -1;
        }
        for(int num:nums){
            if(hav[num]!=0)return num;
            hav[num]=1;
        }
        return -1;
    }
};