#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n=A.size();
        unordered_set<int>cnt;
        unordered_set<int>cntA;
        unordered_set<int>cntB;
        vector<int>ans(n,0);
        if(A[0]==B[0])ans[0]=1;
        for(int i=0;i<n;i++){
            cntA.emplace(A[i]);
            cntB.emplace(B[i]);
            if(cntA.count(B[i]))cnt.emplace(B[i]);
            if(cntB.count(A[i]))cnt.emplace(A[i]);
            ans[i]=cnt.size();
        }
        return ans;
    }
};