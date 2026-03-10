#include<iostream>
using namespace std;
class Rectangle{
    int length;
    int breadth;
    int area;
    public:
    Rectangle(){
        length = 25;
        breadth = 10;
    }
    int Area(){
        area = length*breadth;
    }
    void display(){
        cout << "area of the given rectangle is " << area << endl;
    }
};
int main(){
    Rectangle a1;
    a1.Area();
    a1.display();
}