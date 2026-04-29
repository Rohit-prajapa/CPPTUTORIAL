#include<iostream>
using namespace std; 
int main(){ 
    int length; 
    cout<<"enter the length of rectangle";
    cin>>length;
    int breadth; 
    cout<<"enter the breadth of rectangle";
    cin>>breadth;
    int perimeter=2*(length+breadth);
    int area=length*breadth;

    if(area>perimeter){ 
        cout<<"area is greater than perimeter";
    }
    else{ 
        cout<<"perimeter is greater than area";
    }
}