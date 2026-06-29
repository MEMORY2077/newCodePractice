#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;
double angle(double a,double b,double c){
    double cosA=(b*b+c*c-a*a)/(2*b*c);//余弦定理
    double rad=acos(cosA);//转成弧度
    double deg=rad*180/M_PI;//弧度*180/Π
}
class Solution {
public:
    vector<double> internalAngles(vector<int>& sides) {
        sort(sides.begin(),sides.end());
        int a=sides[0],b=sides[1],c=sides[2];
        if(a+b<c)return {};
        return {angle(a,b,c),angle(b,c,a),angle(c,a,b)};
    }
};