#include<iostream>
using namespace std;
class Course{
    string name;
    string instructor;
    int duration;
    public:
    Course(string n, string i, int d){
    name = n;
    instructor = i;
    duration = d;
    }
    void display(){
        cout << name << instructor << duration << endl;
    }
    ~Course(){
        cout<<"The memory is cleared";
    }
};
int main(){
    Course a("Raj", "Math", 60);
    a.display();
    Course b("Ram", "English", 30);
    b.display();
}