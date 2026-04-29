#include<iostream> 
using namespace std; 
int main(){ 
  int length; 
  cout<<"enter the length of rectangle "<<endl;
  cin>>length;
  int breadth; 
  cout<<"enter the breadth of rectangle "<<endl;
  cin>>breadth;
  int area=length*breadth; 
  int perimeter=2*(length+breadth);
  if(area>perimeter){ 
  cout<<"area is greater than perimeter"<<endl;
  }
  else{ 
    cout<<"area is less than perimeter"<<endl;
  
  }




}