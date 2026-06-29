#include <vector>
#include <string>
#include <unordered_set>
#include <queue>
using namespace std;
class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        string part="abcdefghijkmlnopqrstuvwxyz";
        unordered_set<string>dic;
        for(string word:wordList){
            dic.emplace(word);
        }
        queue<string>q;
        q.push(beginWord);
        int step=1;
        while(!q.empty()){
            int sz=q.size();
            for(int _=0;_<sz;_++){
                string now=q.front();
                q.pop();
                if(now==endWord)return step;
                int n=now.size();
                for(int i=0;i<n;i++){
                    char pre=now[i];
                    for(int j=0;j<26;j++){
                        now[i]=part[j];
                        if(dic.find(now)!=dic.end()){
                            q.push(now);
                            dic.erase(now);
                        }
                    }
                    now[i]=pre;
                }
            }
            step++;
        }
        return 0;
    }
};