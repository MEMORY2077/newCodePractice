#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    bool rotateString(string s, string goal) {
        return (s.size()==goal.size())&&!kmp_search(s+s,goal).empty();
    }
    vector<int>kmp_search(const string&text,const string&pattern){
        int m=pattern.size();
        vector<int>next(m);
        int cnt=0;
        for(int i=1;i<m;i++){
            char b=pattern[i];
            while(cnt!=0&&pattern[cnt]!=b){
                cnt=next[cnt-1];
            }
            if(pattern[cnt]==b)cnt++;
            next[i]=cnt;
        }
        vector<int>pos;
        cnt=0;
        for(int i=0;i<text.size();i++){
            char b=text[i];
            while(cnt&&pattern[cnt]!=b)cnt=next[cnt-1];
            if(pattern[cnt]==b){
                cnt++;
            }
            if(cnt==m){
                pos.push_back(i-m+1);
                cnt=next[cnt-1];
            }
        }
        return pos;
    }
};