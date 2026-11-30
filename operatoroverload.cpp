#include <iostream>
using namespace std;

class Number{
    int x;

    public:
    Number(int a){
        x=a;
    }
    //unary
    Number operator-(){
        return Number(-x);
    }

    //prefix
    Number& operator++(){
        ++x;
        return *this;
    }

    //postfix
    Number operator++(int){
        Number temp=*this;
        x++;
        return temp;
    }

    //display
    void display(){
        cout<<x<<endl;
    }
};

int main(){
    Number n(2);
    //unary
    Number n1=-n;
    n1.display();

    //prefix
    ++n;
    n.display();

    //postfix
    n++;
    n.display();

    return 0;
}