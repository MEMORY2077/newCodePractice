#include <vector>
using namespace std;
class Solution {
public:
    int countCommas(int n) {
        int k=n-999;
        return k>=0?k:0;
    }
};