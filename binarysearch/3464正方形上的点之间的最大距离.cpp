#include <vector>
#include <algorithm>
#include <set>
//最大化最小值，最小化最大值，一般可以用二分  
using namespace std;
class Solution {
public:
    int side=0;
    int k=0;
    set<long long>a;
    int maxDistance(int side, vector<vector<int>>& points, int k) {
        this->side=side;
        this->k=k;
        for(auto&p:points){
            int x=p[0],y=p[1];
            if(x==0)a.emplace(y);
            else if(y==side)a.emplace(side*1LL+x);
            else if(x==side)a.emplace(side*3LL-y);
            else a.emplace(side*4LL-x);
        }         
        int left=1;
        int right=side*4LL/k+1;
        while(left<=right){
            int mid=(right-left)/2+left;
            if(check(mid))left=mid+1;
            else right=mid-1;
        }
        return left-1;
    }
    bool check(int low){
        for(long long start:a){
            long long end=4LL*side+start-low;
            long long cur=start;
            for(int i=0;i<k-1;i++){
                auto it=a.lower_bound(cur+low);
                if(it==a.end()||*it>end){
                    cur=-1;
                    break;
                }
                cur=*it;
            }
            if(cur>=0)return true;
        }
        return false;
    }   
};