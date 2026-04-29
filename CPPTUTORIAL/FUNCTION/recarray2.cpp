#include<iostream> 
using namespace std; 
int main(){ 
  int arr[5]={3,6,5,8,9};
   int n=sizeof(arr)/4;
  for(int i=0; i<n; i++){ 
     cout<<arr[i]<<" ";
  }
  cout<<endl;
    for(int i=0; i<n; i++){ 
       arr[i]=arr[n-i-1];
     }
   cout<<endl;
   for(int i=0; i<n; i++){ 
        cout<<arr[i]<<" ";
     }
}