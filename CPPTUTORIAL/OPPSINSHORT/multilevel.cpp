#include<iostream>
using namespace std; 
class vehicle{ 
    public:
    int topspeed;
    float mileage;
    string fuel;
    int seat;
};
class twowheeler: public vehicle{ 
    public:
    bool sunroof;
};
class fourwheeler: public vehicle{ 
    public:
    bool sunroof;
};
class scooty: public twowheeler{ 
    public:
   bool selfStart;
};
class bike: public twowheeler{ 
    public:
   bool selfStart;
};

int main(){ 
    fourwheeler s1;
    s1.topspeed = 90;
    s1.mileage = 55.5;
    s1.fuel = "Petrol";
    s1.seat = 2;
    s1.sunroof = false;
    cout<<s1.fuel<<" "<<s1.mileage<<" "<<s1.topspeed<<" "<<s1.sunroof<<" "<<s1.seat<<" ";
}