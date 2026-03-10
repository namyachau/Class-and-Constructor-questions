#include<iostream>
using namespace std;
class Mobile{
    string brand;
    int price;
    int storage;
    public:
    Mobile(string b){
        brand = b;
        price = 0;
        storage = 0;
    }
    Mobile(string b, int p){
        brand = b;
        price = p;
        storage = 0;
    }
    Mobile(string b, int p, int s){
        brand = b;
        price = p;
        storage = s;
    }
    void display(){
        cout << brand<<endl<<price<<endl<<storage<<endl;
    }
};
int main(){
    Mobile a1("motorola");
    a1.display();
    Mobile a2("IPHONE", 67000);
    a2.display();
    Mobile a3("samsung", 450000, 256);
    a3.display();
}