#include<iostream>
using namespace std; 
class Car{ 
    public:
    string name; 
    int price; 
    int seat; 
    string type;
};
int main(){ 
    Car C1;
     C1.name="honda city";
     C1.price=1500000;
     C1.seat=5;
     C1.type="sadan";

     cout<<C1.name<<" ";
     cout<<C1.price<<" ";
     cout<<C1.seat<<" ";
     cout<<C1.type<<" ";

   cout<<endl;

     Car C2;
     C2.name="mahindra";
     C2.price=5600000;
     C2.seat=5;
     C2.type="xyz";

     cout<<C2.name<<" ";
     cout<<C2.price<<" ";
     cout<<C2.seat<<" ";
     cout<<C2.type<<" ";
       
     cout<<endl; 
     
     Car C3;
     C3.name="maruti suzuki";
     C3.price=2000000;
     C3.seat=4;
     C3.type="abc";

     cout<<C3.name<<" ";
     cout<<C3.price<<" ";
     cout<<C3.seat<<" ";
     cout<<C3.type<<" ";


}