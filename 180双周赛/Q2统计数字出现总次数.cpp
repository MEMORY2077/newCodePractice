#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int cnt=0;
        for(int num:nums){
            do{
                if(num%10==digit)cnt++;
                num/=10;
            }while(num>0);
        }
        return cnt;
    }
};