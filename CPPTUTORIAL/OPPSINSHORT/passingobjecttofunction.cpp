#include<iostream>
using namespace std; 
class Car{ 
    public:
    string name; 
    int price; 
    int seat; 
    string type;
};
void print(Car c){ 
    cout<<c.name<<" "<<c.price<<" "<<c.seat<<" "<<c.type<<"\n ";
}
void change(Car c){ 
    c.name="toyota";
}
int main(){ 
    Car C1;
     C1.name="honda city";
     C1.price=1500000;
     C1.seat=5;
     C1.type="sadan";

       print(C1);
       change(C1);
       print(C1);
//      Car C2;
//      C2.name="mahindra";
//      C2.price=5600000;
//      C2.seat=5;
//      C2.type="xyz";
      
//      cout<<endl; 
     
//      Car C3;
//      C3.name="maruti suzuki";
//      C3.price=2000000;
//      C3.seat=4;
//      C3.type="abc";

//      print(C1);
//      print(C2);
//      print(C3);
// 
}