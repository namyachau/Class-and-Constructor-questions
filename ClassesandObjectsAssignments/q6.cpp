#include<iostream>
#include<string>
using namespace std;
class Book{
    string bookTitle;
    float price;
    public:
    Book(string b, float p){
        bookTitle = b;
        price = p;
    }
    void display(){
        cout << bookTitle << endl << price << endl << endl;
    }
};
int main(){
    Book a("Vivekananda", 450);
    a.display();
    Book b("The Life of a Yogi", 300);
    b.display();
    Book c("Meloni", 500);
    c.display();

}