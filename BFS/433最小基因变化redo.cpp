#include <vector>
#include <string>
#include <queue>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string>dic;
        string part="ACGT";
        for(string g:bank){
            dic.emplace(g);
        }
        queue<string>q;
        int step=0;
        q.push(startGene);
        while(!q.empty()){
            int n=q.size();
            for(int i=0;i<n;i++){
                string now=q.front();
                q.pop();
                if(now==endGene)return step;
                for(int i=0;i<8;i++){
                    char pre=now[i];
                    for(int j=0;j<4;j++){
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
        return -1;
    }
};