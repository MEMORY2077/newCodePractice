#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int,int>seats;
        for(auto&r:reservedSeats){
            int seat=r[1];
            if(2<=seat&&seat<=9)seats[r[0]]|=1<<(seat-2);//把二进制数的seat-2位变成1
        }
        int empty_rows=n-seats.size();
        int ans=empty_rows*2;
        for(auto&[_,x]:seats){
            if((x&0b1111)==0||(x&0b111100)==0||(x&0b11110000)==0)ans++;
        }
        return ans;
    }
};