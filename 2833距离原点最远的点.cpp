#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int loc=0;
        int cnt=0;
        for(char c:moves){
            if(c=='_')cnt++;
            else if(c=='L')loc--;
            else loc++;
        }
        return max(abs(loc+cnt),abs(loc-cnt));
    }
};