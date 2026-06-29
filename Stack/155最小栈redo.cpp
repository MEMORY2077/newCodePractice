#include <vector>
#include <map>
#include <stack>
#include <limits.h>
using namespace std;
class MinStack {
public:
    MinStack() {

    }
    
    void push(int val) {
        s.push(val);
        mp[val]++;
        mi=min(mi,val);
    }
    
    void pop() {
        int now=s.top();
        s.pop();
        if(--mp[now]==0){
            mp.erase(now);
            if(mp.size())mi=mp.begin()->first;
            else mi=INT_MAX;
        }
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return mi;
    }
private:
    map<int,int>mp;
    stack<int>s;
    int mi=INT_MAX;
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */