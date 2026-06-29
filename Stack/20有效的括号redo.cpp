#include <vector>
#include <string>
#include <stack>
#include <unordered_set>
using namespace std;
class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(char c:s){
            if(c=='{'||c=='['||c=='(')st.push(c);
            else {
                if(st.empty())return false;
                char last=st.top();
                st.pop();
                if(last=='('&&c!=')'||last=='['&&c!=']'||last=='{'&&c!='}')return false;
            }
        }
        if(!st.empty())return false;
        return true;
    }
};