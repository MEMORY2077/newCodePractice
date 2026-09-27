#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        int x0=12;
        int l=2;
        vector<int>ans;
        int pow10=10;
        for(int length=2;length<=10&&x0<=high;length++){
            pow10*=10;
            int x=x0;
            for(int i=length;i<=9&&x<=high;i++){
                if(x>=low)ans.push_back(x);
                x=x*10+i+1;
                x%=pow10;
            }
            x0=x0*10+length+1;
        }
        return ans;
    }
};