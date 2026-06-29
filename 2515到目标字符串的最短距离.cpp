#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int closestTarget(vector<string>& words, string target, int startIndex) {
        int where=0;
        int n=words.size();
        //int ans=0x3f3f3f3f;
        for(int i=0;i<n;i++){
            if(words[(startIndex+i)%n]==target||words[(startIndex-i+n)%n]==target)return i;
        }
        return -1;
    }
};