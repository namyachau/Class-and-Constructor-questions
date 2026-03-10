#include<iostream>
#include<string>
using namespace std;
class Table{
    int price;
    string material;
    int numberOfLegs;
    public:
    Table(){
        price = 5000;
        material = "Wood";
        numberOfLegs = 4;
    }
    Table(string m, int p){
        material = m;
        price = p;
        numberOfLegs = 4;
    }
    Table(string m, int p, int n){
        material = m;
        price = p;
        numberOfLegs = n;
    }
    void display(){
        cout<<material<<endl<<price<<endl<<numberOfLegs<<endl;
    }
};
int main(){
    Table t1;
    Table t2("Hardwood", 30000, 5);
    Table t3("HDHMR", 5000);
    t1.display();
    t2.display();
    t3.display();
}