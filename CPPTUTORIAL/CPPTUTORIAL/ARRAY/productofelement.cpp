#include<iostream>
using namespace std; 
int main(){ 
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/4;
    cout<<"enter the element of array";
    for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
    cout<<endl;

    int p=1; 
    for(int i=0; i<n; i++){ 
        p=p*arr[i];
    }
    cout<<p<<" ";
}