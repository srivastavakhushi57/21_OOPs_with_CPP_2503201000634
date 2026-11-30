#include <iostream>
using namespace std;

class Demo{
    int *p;
    public:
    Demo(int a){
        p=new int;
        *p=a;
        cout<<"memory allocated"<<endl;
    }
    ~Demo(){
        delete p;
        cout<<"memory deleted"<<endl;
    }
};

int main(){
    Demo d(10);
    cout<<"in main"<<endl;

    return 0;
}