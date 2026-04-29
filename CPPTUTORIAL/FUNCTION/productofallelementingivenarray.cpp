#include<iostream> 
using namespace std; 
  int main(){ 
     int arr[5]; 
      cout<<"enter the element of array"; 
     for(int i=0; i<=4; i++){ 
       cin>>arr[i];
    }
    cout<<endl;
    for(int i=0; i<=4; i++){ 
        cout<<arr[i]<<" ";
    } 
    cout<<endl;
    int product=1;
    for(int i=0; i<=4; i++){ 
       product*=arr[i];
    } 
    cout<<"the product of the gievn element in array"<<product;

  }