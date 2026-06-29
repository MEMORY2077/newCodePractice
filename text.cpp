#include <fstream>
#include <vector>
#include <iostream>
using namespace std;
int main(void){
    ifstream infile;
    infile.open("1.txt",ios::in);
    ofstream oufile;
    oufile.open("2.txt",ios::app);
    vector<int>ans;
    int a;
    while(infile>>a){
        ans.push_back(a);
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
        oufile<<ans[i]<<endl;
    }
    return 0;
}