#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
using namespace std;
unordered_map<char,int>pos;
unordered_map<char,int>cnt;
bool us2sort(pair<int,char>&a,pair<int,char>&b){
    if(a.first>b.first)return true;
    if(a.first<b.first)return false;
    return pos[a.second]<pos[b.second];
}
class Solution {
public:
    string sortVowels(string s) {
        pos.clear();
        cnt.clear();
        unordered_set<char>y={'a','e','i','o','u'};
        for(int i=0;i<s.size();i++){
            if(y.count(s[i])){
                cnt[s[i]]++;
                if(pos.find(s[i])==pos.end())pos[s[i]]=i;
            }
        }
        vector<pair<int,char>>mp;
        for(auto &p:cnt){
            mp.push_back({p.second,p.first});
        }
        sort(mp.begin(),mp.end(),us2sort);
        int i=0;
        for(char &c:s){
            if(y.count(c)){
                c=mp[i].second;
                mp[i].first--;
                if(mp[i].first<=0)i++;
            }
        }
        return s;
    }
};