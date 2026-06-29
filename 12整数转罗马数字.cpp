#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    string intToRoman(int num) {
        string r[4][10]={
            {"","I","II","III","IV","V","VI","VII","VIII","IX"},
            {"","X","XX","XXX","XL","L","LX","LXX","LXXX","XC"},
            {"","C","CC","CCC","CD","D","DC","DCC","DCCC","CM"},
            {"","M","MM","MMM"}
        };
        string ans;
        ans=r[3][num/1000]+r[2][num%1000/100]+r[1][(num%1000%100)/10]+r[0][num%10];
        return ans;
    }
};