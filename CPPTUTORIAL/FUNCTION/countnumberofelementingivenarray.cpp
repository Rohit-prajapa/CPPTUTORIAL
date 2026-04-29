#include<iostream> 
using namespace std; 
  int main(){ 
    int x=4;
     int arr[5]; 
  
      cout<<"enter the element of array"; 
     for(int i=0; i<=4; i++){ 
       cin>>arr[i];
    }
     int count=0; 
    for(int i=0; i<=4; i++){ 
       if(arr[i]>x){ 
         count++;
       }
    }
     cout<<count;
  }
