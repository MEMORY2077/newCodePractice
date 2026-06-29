#include <string>
#include <vector>
using namespace std;
class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        int n=words.size();
        vector<string>ans;
        string now;
        int start=0;
        for(int i=0;i<n;i++){
            int start=i;
            int cnt=words[i].size();
            for(i++;i<n&&cnt+words[i].size()+1<=maxWidth;i++){
                cnt+=words[i].size()+1;
            }
            int extraspace=maxWidth-cnt;
            int gaps=i-start-1;
            if(gaps==0||i==n){//最后一组(左对齐)或者是没间隔(只有一个单词)
                string row=join(words,start,i," ");
                row+=string(extraspace,' ');
                ans.push_back(row);
            }
            else{
                int avg=extraspace/gaps;
                int rem=extraspace%gaps;
                string spaces(avg+1,' ');//加上之前已有的一个空格
                string row=join(words,start,start+rem+1,spaces+" ");
                row+=spaces;
                row+=join(words,start+rem+1,i,spaces+" ");
                ans.push_back(row);
            }
        }
        return ans;
    }
    string join(vector<string>&words,int start,int end,string sep){
        string res;
        for(int i=start;i<end;i++){
            if(i>start)res+=sep;
            res+=words[i];
        }
        return res;
    }
};