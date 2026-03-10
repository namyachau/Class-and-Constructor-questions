#include<iostream>
using namespace std;
class BankAccount{
    int acc_number;
    int balance;
    public:
    BankAccount(){
        balance = 20000;
        acc_number = 1;
    }
    void display(){
        cout << balance << endl << acc_number << endl;
    }
};
int main(){
    BankAccount a1;
    a1.display();
}
