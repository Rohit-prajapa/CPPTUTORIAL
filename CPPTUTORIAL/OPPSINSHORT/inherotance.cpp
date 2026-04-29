#include<iostream>
using namespace std; 
class scooty{ 
    public:
    int topspeed;
    float mileage;
};
class bike: public scooty{ 
    public:
    int gears;
};
int main(){ 
    bike b1;
    b1.gears=4;
    b1.mileage=56.8;
    b1.topspeed=180;

    cout<<b1.gears<<" "<<b1.mileage<<" "<<b1.topspeed<<" ";

}