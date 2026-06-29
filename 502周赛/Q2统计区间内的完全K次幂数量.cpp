#include <algorithm>
#include <vector>
#include <math.h>
using namespace std;
class Solution {
public:
    int qpow(int x,int k,int limits){
        int h=1;
        while(k>0){
            if(k&1){
                if(h>limits/x)return limits+1;
                h*=x;
            }
            k>>=1;
            if(k){
                if(x>limits/x)return limits+1;
                x*=x;
            }
        }
        return h;
    }
    int countL(int n,int k){
        if(n<0)return 0;
        if(k==1)return n+1;
        int left=0,right=n;
        int ans=0;
        while(left<=right){
            int mid=(left+right)/2;
            int val=qpow(mid,k,n);
        }
    }
    int countKthRoots(int l, int r, int k) {
        int ans=0;
        int ls=pow(l,1.0/k);
        for(int i=ls;i<=r;i++){
            int now=qpow(i,k,r);
            if(now>=l&&now<=r)ans++;
            else if(now>r)break;
        }
        return ans;
    }
};