#include <string>
#include <iostream>
using namespace std;
class Aicy{
    
};
class Person{
    public:
        virtual void sayName()=0;
};
class Liche:public Person{
    public:
        static int count;
        string sayHi();
        int getAge();
        int setAge();
        Liche();
        ~Liche();
        Liche operator+(const Liche&b);
        void sayName() override{
            cout<<"I am MEMORY2077"<<endl;
        } 
    private:
        int age;
        string name;
        Aicy mine;
};