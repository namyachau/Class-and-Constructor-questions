#include<iostream>
#include<string>
using namespace std;
class Product{
    string productName;
    int price;
    int quantity;
    int Cost;
    public:
    Product(string p, int q, int t){
        productName = p;
        price = q;
        quantity = t;
    }
    int cost(){
        Cost = price * quantity;
    }
    void display(){
        cout << Cost <<endl;
    }
    ~Product(){        //destructor
        cout<<"Product is removed from memory";
    }
};
int main(){
    Product a("Soap", 50,10);
    a.cost();
    a.display();
    Product b("Towel", 150,3);
    b.cost();
    b.display();
}