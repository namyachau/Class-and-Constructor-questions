#include<iostream>
#include<string>
using namespace std;
class ElectricityBill{
    int units;
    float rate;
    float fixedCharge;
    float bill;
    public:
    void calculateBill(int u){
        units = u;
        bill = 5*units;
        
    }
    float calculateBill(int u, float r){
        units = u;
        rate = r;
        bill = u*r;
    }
    float calculateBill(int u, float r, float f){
        units = u;
        rate = r;
        fixedCharge = f;
        bill = (u*r)+f;
    }
    void display(){
        cout<<bill<<endl;
    }
};
int main(){
    ElectricityBill e1;
    e1.calculateBill(6);
    e1.display();
    ElectricityBill e2;
    e2.calculateBill(3,4,2);
    e2.display();
    ElectricityBill e3;
    e3.calculateBill(54, 12, 9);
    e3.display();
}