#include<iostream>
using namespace std;
class Employee{
    int emp_id;
    int salary;
    public:
    Employee(int e){
        emp_id = e;
        salary = 0;
    }
    Employee(int e, int s){
        emp_id = e;
        salary = s;
    }
    void display(){
        cout << emp_id << endl <<salary <<endl;
    }
};
int main(){
    Employee a1(34);
    a1.display();
    Employee a2(34 , 30000);
    a2.display();
}