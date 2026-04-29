#include<iostream>
using namespace std;
class Car{ 
    public:
    string name;
    int price;
    int seat;
};
int main(){ 
   Car C1;
   cout<<"entre the 1st car details";
   cin>>C1.name;
   cin>>C1.price;
   cin>>C1.seat;

   cout<<C1.name<<" ";
   cout<<C1.price<<" ";
   cout<<C1.seat<<" ";
   
  cout<<endl;
     Car C2;
    cout<<"entre the 2nd car details";
   cin>>C2.name;
   cin>>C2.price;
   cin>>C2.seat;

   cout<<C2.name<<" ";
   cout<<C2.price<<" ";
   cout<<C2.seat<<" ";


}