#include <string>
#include <iostream>
#include "1.h"
using namespace std;
//正常不要写class的，写成int Liche::getage(){}定义方法
int Liche::getAge(){
    return this->age;
}
Liche::Liche():age(18),name("Liche"){
    cout<<"我傻逼"<<endl;
}
Liche::~Liche(){
    cout<<"I am died"<<endl;
}
int Liche::count=1;
Liche Liche::operator+(const Liche&b){
    this->age+=b.age;
    return *this;
}