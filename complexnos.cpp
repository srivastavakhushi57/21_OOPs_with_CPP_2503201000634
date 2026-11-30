#include <iostream>
using namespace std;

class Complex{
    private:
    int real;
    int img;

    public:
    Complex(){
        real=0,img=0;
    }
    Complex(int r,int i){
        real=r,img=i;
    }
    Complex operator+(Complex rhs){
        Complex temp;
        temp.real=real+rhs.real;
        temp.img=img+rhs.img;

        return temp;
    }
    void display(){
        cout<<real<<"+"<<img<<"i"<<endl;
    }
};

int main(){
    Complex c1(2,3);
    Complex c2(5,8);

    Complex c3=c1+c2;

    c3.display();

    return 0;
}
