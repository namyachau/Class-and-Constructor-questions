#include<iostream>
#include<string>
using namespace std;
class Student{
    int marks;
    string name;
    public:
    Student(){
        marks = 100;
        name = "namya";
    }
    void display(){
        cout << marks << endl << name ;
    }
};
int main(){
    Student a1;
    a1.display();
}