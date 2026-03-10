#include<iostream>
#include<string>
using namespace std;
class Vehicle{
    string VehicleNumber;
    string OwnerName;
    string VehicleType;
    int RegistrationFee;
    public:
    Vehicle(){
        VehicleNumber = "Not Assigned";
        OwnerName = "Unknown";
        VehicleType = "General";
        RegistrationFee = 0;
    }
    Vehicle(string vn, string on){
        VehicleNumber = vn;
        OwnerName = on;
        VehicleType = "General";
        RegistrationFee = 0;
    }
    Vehicle(string vn, string on, string vt, int fee){
        VehicleNumber = vn;
        OwnerName = on;
        VehicleType = vt;
        RegistrationFee = fee;
    }
    void display(){
        cout<<VehicleNumber<<endl<<OwnerName<<endl<<VehicleType<<endl<<RegistrationFee<<endl;
    }
};
int main(){
    Vehicle v1;
    v1.display();
    Vehicle v2("HR01AW" , "Ram");
    v2.display();
    Vehicle v3("HR45FT", "Raj", "Hatchback", 7500);
    v3.display();
}

