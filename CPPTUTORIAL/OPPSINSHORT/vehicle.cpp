#include<iostream>
using namespace std; 
class vehicle{ 
    public:
    int topspeed;
    float mileage;
    string fuel;
    int seat;
};
class car: public vehicle{ 
    public:
    bool sunroof;
};
class bike: public vehicle{ 
    public:
   bool selfStart;
};
class truck: public vehicle{ 
    public:
     int loadCapacity;
};
int main(){ 
     car c1;
    c1.topspeed = 220;
    c1.mileage = 15.5;
    c1.fuel = "Petrol";
    c1.seat = 5;
    c1.sunroof = true;

    cout<<c1.fuel<<" "<<c1.mileage<<": "<<c1.seat<<" "<<c1.sunroof<<" "<<c1.topspeed<<" ";
    cout<<endl;

    bike b1;
    b1.topspeed = 180;
    b1.mileage = 45.3;
    b1.fuel = "Petrol";
    b1.seat = 2;
    b1.selfStart = true;

     cout<<b1.fuel<<" "<<b1.mileage<<": "<<b1.seat<<" "<<" "<<b1.topspeed<<" "<<b1.selfStart;
    cout<<endl;

    truck t1;
    t1.topspeed = 120;
    t1.mileage = 8.2;
    t1.fuel = "Diesel";
    t1.seat = 2;
    t1.loadCapacity = 20;
     cout<<t1.fuel<<" "<<t1.mileage<<": "<<t1.seat<<" "<<" "<<t1.topspeed<<" "<<t1.loadCapacity;
    cout<<endl;
    
}