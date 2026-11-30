#include <iostream>
using namespace std;

class Animal{
    public:
    virtual void sound(){
        cout<<"animal class"<<endl;
    }
};

class Dog:public Animal{
    public:
    void sound ()override{
        cout<<"dog class"<<endl;
    }
};

class Cat:public Animal{
    public:
    void sound()override{
        cout<<"cat class"<<endl;
    }
};

int main(){
    Dog d;
    Cat c;

    Animal* p;

    p=&d;
    p->sound();

    p=&c;
    p->sound();

    return 0;
}