#include <stack>
using namespace std;
class Solution {
public:
    long long sumAndMultiply(int n) {
        stack<int>s;
        while(n!=0){
            if(n%10!=0){
                s.push(n%10);
            }
            n/=10;
        }
        long long ans=0;
        int add=0;
        while(!s.empty()){
            add+=s.top();
            ans*=10;
            ans+=s.top();
            s.pop();
        }
        return ans*add;
    }
};