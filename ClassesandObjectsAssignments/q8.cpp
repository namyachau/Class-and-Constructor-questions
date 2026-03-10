#include<iostream>            
using namespace std;
int Volume(int side){
    return side*side*side;
}
int Volume(int length, int breadth, int height){
    return length*breadth*height;
}
int Volume(int radius, int height){
    return 3.14*radius*radius*height;
}
int main(){
    cout<<Volume(2);
    cout<<Volume(1,2,3);
    cout<<Volume(2,5);
    return 0;
}