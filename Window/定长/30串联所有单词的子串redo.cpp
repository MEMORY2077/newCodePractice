#include <vector>
#include <unordered_map>
#include <string>
using namespace std;
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        unordered_map<string,int>temp;
        for(string now:words){
            temp[now]++;
        }
        vector<int>ans;
        unordered_map<string,int>real;
        int k=words[0].size();
        int n=s.size();
        int length=k*words.size();
        for(int p=0;p<k;p++){
            real.clear();
            for(int i=p+k-1;i<n;i+=k){
                string t=s.substr(i-k+1,k);
                real[t]++;
                int l=i-length+1;
                if(l<0)continue;
                if(real==temp)ans.push_back(l);
                string o=s.substr(l,k);
                if(real.count(o)){
                    real[o]--;
                    if(real[o]==0)real.erase(o);
                }
            }
        }
        return ans;
    }
};