#include <vector>
#include <string>
#include <stack>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int calcu(int a,int b,char c){
        if(c=='+')return 1LL*a+b;
        if(c=='-')return 1LL*a-b;
        if(c=='*')return 1LL*a*b;
        return 1LL*a/b;
    }
    int calculate(string s) {
        stack<int>nums;
        stack<char>cal;
        //nums.push(0);
        //cal.push('+');
        int n=s.size();
        for(int i=0;i<n;i++){
            //cout<<i<<endl;
            if(s[i]==' ')continue;
            else if(s[i]=='('){
                //nums.push(0);
                cal.push(s[i]);
                //cal.push('+');
            }
            else if(s[i]=='+'||s[i]=='-'){
                if(cal.empty()||(cal.top()=='(')){
                    cal.push(s[i]);
                    if(s[i]=='-'){
                        int j=i-1;
                        while(j>=0&&s[j]==' ')j--;
                        if(j<0||s[j]=='(')nums.push(0);
                    }
                    continue;
                }
                while((!cal.empty())&&(cal.top()!='(')){
                    int b=nums.top();
                    nums.pop();
                    int a=nums.top();
                    nums.pop();
                    char c=cal.top();
                    cal.pop();
                    nums.push(calcu(a,b,c));
                }                
                cal.push(s[i]);  
                if(s[i]=='-'){
                    int j=i-1;
                    while(j>=0&&s[j]==' ')j--;
                    if(j<0||s[j]=='(')nums.push(0);
                }
            }
            else if(s[i]=='*'||s[i]=='/'){
                while((!cal.empty())&&(cal.top()=='('||cal.top()=='*'||cal.top()=='/')){
                    int b=nums.top();
                    nums.pop();
                    int a=nums.top();
                    nums.pop();
                    char c=cal.top();
                    cal.pop();
                    nums.push(calcu(a,b,c));
                } 
                cal.push(s[i]);
            }
            else if(s[i]==')'){
                while(!cal.empty()){
                    char c=cal.top();
                    cal.pop();
                    if(c=='(')break;
                    int b=nums.top();
                    nums.pop();
                    int a=nums.top();
                    nums.pop();
                    nums.push(calcu(a,b,c));
                }
            }
            else {
                long long a=0;
                while(s[i]>='0'&&s[i]<='9'){
                    a*=10;
                    a+=s[i]-'0';
                    i++;
                    //cout<<i<<endl;;
                }
                nums.push(a);
                //cout<<nums.top()<<endl;
                i--;
            }
        }
        //cout<<1<<endl;
        while(!cal.empty()){
            char c=cal.top();
            cal.pop();
            int b=nums.top();
            nums.pop();
            int a=nums.top();
            nums.pop();
            //cout<<a<<c<<b<<endl;
            nums.push(calcu(a,b,c));
        }
        // while(!nums.empty()){
        //     cout<<nums.top()<<endl;
        //     nums.pop();
        // }
        //return 0;
        //nums.pop();
        return nums.top();
    }
};