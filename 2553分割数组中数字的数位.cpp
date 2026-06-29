#include <vector>
#include <stack>
using namespace std;
class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int>ans;
        stack<int>st;
        for(int num:nums){
            while(num!=0){
                st.push(num%10);
                num/=10;
            }
            while(!st.empty()){
                ans.push_back(st.top());
                st.pop();
            }
        }
        return ans;
    }
};