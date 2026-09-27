#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    bool sumGame(string num) {
        int n=num.size();
        int ql=0;
        int qr=0;
        int sl=0;
        int sr=0;
        for(int i=0;i<n/2;i++){
            if(num[i]=='?')ql++;
            else sl+=(num[i]-'0');
        }
        for(int i=n/2;i<n;i++){
            if(num[i]=='?')qr++;
            else sr+=(num[i]-'0');
        }
        if(sr-sl==(ql-qr)/2*9)return false;
        return true;
    }
};