#include <vector>
#include <stack>
#include <string>
using namespace std;class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>nums;
        for(string now:tokens){
            if(now=="+"){
                int a=nums.top();
                nums.pop();
                int b=nums.top();
                nums.pop();
                nums.push(a+b);
            }
            else if(now=="-"){
                int a=nums.top();
                nums.pop();
                int b=nums.top();
                nums.pop();
                nums.push(a-b);
            }
            else if(now=="*"){
                int a=nums.top();
                nums.pop();
                int b=nums.top();
                nums.pop();
                nums.push(a*b);
            }
            else if(now=="/"){
                int a=nums.top();
                nums.pop();
                int b=nums.top();
                nums.pop();
                nums.push(a/b);
            }
            else nums.push(stoi(now));
        }
        return nums.top();
    }
};