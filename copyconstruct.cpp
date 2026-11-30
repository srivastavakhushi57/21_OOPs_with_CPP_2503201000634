#include <iostream>
using namespace std;

class Student{
    private:
    int marks;

    public:
    Student(int r,int m){
        marks=m;
    }
    Student(const Student &c){
        marks=c.marks;
    }
    void display(){
        cout<<marks<<endl;
    }
};

int main(){
    Student s1(101,85);
    s1.display();

    Student s2(s1);
    s2.display();

    return 0;
}