#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    string low_s;
    string high_s;
    int n;
    int diff_lh;
    vector <vector<array<array<long long,10>,3>>>MEMORY;
    long long totalWaviness(long long num1, long long num2) {
        low_s=to_string(num1);
        high_s=to_string(num2);
        n=high_s.size();
        int diff_lh=n-low_s.size();
        MEMORY=vector<vector<array<array<long long,10>,3>>>(n,vector<array<array<long long,10>,3>>(n));
    }
    
};