#include <vector>
#include <iostream>
#include <math.h>
using namespace std;
class Solution {
public:
    int sumOfPrimesInRange(int n) {
        int now=n;
        int re=0;
        while(now!=0){
            re*=10;
            re+=now%10;
            now/=10;
        }
        int l=min(re,n);
        int r=max(re,n);
        int ans=0;
        for(int i=l;i<=r;i++){
            if(isPrime(i))ans+=i;
        }
        return ans;
    }
    bool isPrime(int &x){
        if(x==1)return false;
        if(x==2)return true;
        int m=int(sqrt(x))+1;
        for(int i=2;i<=m;i++){
            if(x%i==0)return false;
        }
        return true;
    };
};