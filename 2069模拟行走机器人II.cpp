#include <vector>
#include <string>
using namespace std;
class Robot {
public:
    Robot(int width, int height) {
        //Dir=0;//0东1北2西3南
        maxX=width;
        maxY=height;
        P=0;
    }
    
    void step(int num) {
        P=(P+num-1)%(2*(maxX+maxY-2))+1;
    }
    
    vector<int> getPos() {
        if(P<maxX)return {P,0};
        if(P>=maxX&&P<maxX+maxY-1)return {maxX-1,P-maxX+1};
        if(P>=maxX+maxY-1&&P<2*maxX+maxY-2)return {2*maxX+maxY-3-P,maxY-1};//{maxX-1-(P-maxX-maxY+2),maxY-1};
        return {0,2*(maxX+maxY)-P-4};//{0,maxY-1-(P-2*(maxX-1)-maxY+1)};
    }
    
    string getDir() {
        if(P<maxX)return "East";
        if(P>=maxX&&P<maxX+maxY-1)return "North";
        if(P>=maxX+maxY-1&&P<2*maxX+maxY-2)return "West";//{maxX-1-(P-maxX-maxY+2),maxY-1};
        return "South";//{0,maxY-1-(P-2*(maxX-1)-maxY+1)};
    }
private:
    int maxX;
    int maxY;
    int P=0;
};