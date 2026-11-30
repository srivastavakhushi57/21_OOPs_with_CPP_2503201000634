#include <iostream>
using namespace std;

class Student{
    private:
    int roll;
    int marks;

    public:
    Student(){
        roll=0,marks=0;
    }
    Student(int r,int m){
        roll=r,marks=m;
    }
    void display(){
        cout<<roll<<" "<<marks<<endl;
    }
};

int main(){
    Student s1;
    s1.display();
    
    Student s2(101,85);
    s2.display();

    return 0;
}