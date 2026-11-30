#include <iostream>
#include <string>
using namespace std;

class Bank{
    private:
    int ano;
    string name;
    double balance;

    public:
    void create(){
        cout<<"enter account number"<<endl;
        cin>>ano;
        cin.ignore();
        cout<<"enter name"<<endl;
        getline(cin,name);
        cout<<"enter initial balance"<<endl;
        cin>>balance;
    }

    void deposit(double x){
        if(x > 0) {
            balance = balance + x;
            cout << "Deposit successful" << endl;
        }
        else {
            cout << "Invalid amount" << endl;
        }
    }

    void withdraw(double x){
        if(x>0 && x<=balance){
            balance=balance-x;
            cout<<"withdrawal successful"<<endl;
            cout<<"new balance "<<balance<<endl;
        }
        else{
            cout<<"invalid amount"<<endl;
        }
    }

    void display(){
        cout<<"account holder name: "<<name<<endl;
        cout<<"account number: "<<ano<<endl;
        cout<<"balance: "<<balance<<endl;  
    }
};

int main(){
    Bank b;
    
    b.create();

    b.deposit(10000);

    b.withdraw(3000);

    b.display();

    return 0;
}