#include <iostream>
using namespace std;

class Scooty { // Parent class
public:
    int topSpeed;
    float mileage;
   virtual void sound(){ 
        cout<<"vroom vroom :";
    }

private:
    int bootSpace; // private member: accessible only inside this class
};

class Bike : public Scooty { // Child class / derived class
public:
    int gears;
    void sound(){ 
        cout<<"dhroom dhroom :";
    }
};

int main() {
    Scooty* b=new Bike();
    b->sound();

}
