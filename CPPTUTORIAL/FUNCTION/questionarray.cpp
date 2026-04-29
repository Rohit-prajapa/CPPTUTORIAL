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
        if(arr[i]%2!=0)   cout<<arr[i]*2<<" ";
      else  cout<<arr[i]+10<<" ";;
     
    }
      cout<<endl;
    
  }
    