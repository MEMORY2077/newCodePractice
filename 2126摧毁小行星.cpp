#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
    bool asteroidsDestroyed(int mass, vector<int>& asteroids) {
        sort(asteroids.begin(),asteroids.end());
        long long mas=mass;
        for(int num:asteroids){
            if(mas<num)return false;
            mas+=num;
        }
        return true;
    }
};