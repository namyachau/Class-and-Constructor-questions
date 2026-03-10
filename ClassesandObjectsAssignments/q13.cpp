#include<iostream>
using namespace std;  
class Laptop{
    string brand;
    int RAM;
    int price;
    public:
    void setDetails(string b){
        brand = b;
        RAM = 0;
        price = 0;
    }
    void setDetails(string b, int r){
        brand = b;
        RAM = r;
        price = 0;
    }
     void setDetails(string b, int r, int p){
        brand = b;
        RAM = r;
        price = p;
    }
    void display(){
        cout<<brand<<endl<<RAM<<endl<<price<<endl;
    }
};
int main(){
    Laptop l1;
    l1.setDetails("hp");
    l1.display();
    Laptop l2;
    l2.setDetails("hp", 456);
    l2.display();
    Laptop l3;
    l3.setDetails("hp", 456, 245434355);
    l3.display();
}