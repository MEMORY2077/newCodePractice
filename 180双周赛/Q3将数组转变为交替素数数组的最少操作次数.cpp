#include <vector>
#include <algorithm>
#include <math.h>
using namespace std;
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            if(i%2==1){//素数处
                if(isprime(nums[i])){
                    ans++;
                }
            }
            else{
                int x=nums[i];
                while(!isprime(x)){
                    x++;
                    ans++;
                }
            }
        }
        return ans;
    }
    bool isprime(int num){
        if(num==1)return false;
        if(num==2)return true;
        int mm=sqrt(num);
        for(int i=2;i<mm;i++){
            if(num%i==0)return false;
        }
        return true;
    }
};