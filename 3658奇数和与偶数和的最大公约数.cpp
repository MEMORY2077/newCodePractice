#include <vector>
using namespace std;
class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sumOdd=0;
        int sumEven=0;
        for(int i=1,count=1;count<=n;i+=2,count++){
            sumOdd+=i;
            sumEven+=(i+1);
        }
        return myGCD(sumOdd,sumEven);
    }
    int myGCD(int a,int b){
        if(a<b)swap(a,b);
        while(a%b!=0){
            int c=a%b;
            a=b;
            b=c;
        }
        return b;
    }
};