#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int ans=0;
        for(int i=num1;i<=num2;i++){
            ans+=wave(i);
        }
        return ans;
    }
    int wave(int x){
        int res=0;
        string xs=to_string(x);
        for(int i=1;i<xs.size()-1;i++){
            bool peak=(xs[i-1]<xs[i]&&xs[i]>xs[i+1]);
            bool vally=(xs[i-1]>xs[i]&&xs[i]<xs[i+1]);
            if(peak||vally)res++;
        }
        return res;
    }
};