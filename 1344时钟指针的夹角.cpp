#include <vector>
using namespace std;
class Solution {
public:
    double angleClock(int hour, int minutes) {
        double m=(1.0*minutes/60)*360;
        double h=((1.0*minutes+1.0*hour*30)/(12*60))*360;
        if(h>=m)return h-m;
        else return m-h;
    }
};