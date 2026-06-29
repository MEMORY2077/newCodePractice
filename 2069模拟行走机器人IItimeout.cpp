#include <vector>
#include <string>
using namespace std;
class Robot {
public:
    Robot(int width, int height) {
        Dir=0;//0东1北2西3南
        Pos.resize(2);
        maxX=width;
        maxY=height;
    }
    
    void step(int num) {
        int dx=Pos[0];
        int dy=Pos[1];
        for(int i=0;i<num;i++){
            dx=Pos[0];
            dy=Pos[1];
            if(Dir==0)dx++;
            else if(Dir==1)dy++;
            else if(Dir==2)dx--;
            else if(Dir==3)dy--;
            if(dx>=maxX||dx<0||dy>=maxY||dy<0){
                Dir=(Dir+1)%4;
                i--;
                continue;
            }
            Pos[0]=dx;
            Pos[1]=dy;
        }
    }
    
    vector<int> getPos() {
        return Pos;
    }
    
    string getDir() {
        if(Dir==0)return "East";
        else if(Dir==1)return "North";
        else if(Dir==2)return "West";
        return "South";
    }
private:
    vector<int>Pos;
    int Dir;
    int maxX;
    int maxY;
};