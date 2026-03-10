#include<iostream>
#include<string>
using namespace std;
class Car{
    string brand;
    int price;
    public:
    Car(string b, int p){
        price = p;
        brand = b;
    }
    void display(){
        cout << brand << endl << price << endl << endl;
    }
};
int main(){
    Car a1("Mercedes", 6000000);
    a1.display();
    Car a2("Tata", 1500000);
    a2.display();
}