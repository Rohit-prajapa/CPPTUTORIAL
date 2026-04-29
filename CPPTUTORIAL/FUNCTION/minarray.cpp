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
    int min=arr[0];
     for(int i=1; i<=4; i++){ 
  if(min>arr[i]) min=arr[i];
      } 
     cout<<min<<" ";

     }