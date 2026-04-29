#include<iostream> 
using namespace std; 
int main(){ 
  int arr[]={12,45,76,90,43,76}; 
  int n=sizeof(arr)/4;
  // int mx=INT_MIN;
    for(int i=1; i<n; i++){ 
      cout<<arr[i]<<" ";
    } 
  cout<<endl;
    int mx=arr[0];
  for(int i=1; i<n; i++){ 
    if(arr[i]>mx) mx=arr[i];
  }
    cout<<mx;
  cout<<endl;
    int smx=arr[0];
  for(int i=1; i<n; i++){ 
    if(smx>mx) smx=arr[i];
  } 
  cout<<smx;
}