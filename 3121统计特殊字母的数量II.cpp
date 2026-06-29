#include <string>
#include <vector>
#include<cctype>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int numberOfSpecialChars(string word) {
        int n=word.size();
        unordered_map<char,int>state;
        int ans=0;
        for(char c:word){
            //0初始，1小写，2大写，-1非法
            char x=tolower(c);
            if(c>='a'&&c<='z'){//遇到小写
                if(state[x]==0)state[x]=1;
                else {
                    if(state[x]==2){
                        state[x]=-1;
                        ans--;
                    }
                }
            }
            else{
                if(state[x]==0)state[x]=-1;
                else if(state[x]==1){
                    state[x]=2;
                    ans++;
                }
            }
        }
        return ans;
    }
};