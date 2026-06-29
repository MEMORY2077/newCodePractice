#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>us;
        while(n!=1){
            if(us.count(n))return false;
            us.emplace(n);
            int temp=0;
            while(n!=0){
                temp+=((n%10)*(n%10));
                n/=10;
            }
            n=temp;
        }
        return true;
    }
};