#include <queue>
using namespace std;
class Solution {
public:
    int maxProduct(int n) {
        priority_queue<int,vector<int>,less<>>pq;
        while(n!=0){
            pq.push(n%10);
            n/=10;
        }
        int a=pq.top();
        pq.pop();
        int b=pq.top();
        return a*b;
    }
};