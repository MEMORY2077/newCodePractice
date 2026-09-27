#include <fstream>
#include <iostream>
#include <vector>
using namespace std;
int main(void){
    ofstream ofile;
    vector<int>a(4,0);
    for(int i=0;i<4;i++){
        a[i]=i;
    }
    ofile.open("in.txt",ios::out);
    for(int i=0;i<4;i++){
        ofile<<a[i]<<endl;
    }
    ofile.close();
    ifstream ifile;
    vector<int>b(4,0);
    ifile.open("out.txt",ios::in);
    for(int i=0;i<4;i++){
        ifile>>b[i];
    }
    for(int i=0;i<4;i++){
        cout<<b[i]<<endl;
    }
    return 0;
}