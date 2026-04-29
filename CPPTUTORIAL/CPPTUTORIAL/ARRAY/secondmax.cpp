#include<iostream>
using namespace std;
int main(){ 
    int n; 
    cout<<"enter the number"; 
    cin>>n; 
    int arr[n];
    cout<<"entre the element of array"; 
    for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){ 
        cout<<arr[i]<<" "; 
    }
    cout<<endl;
    
    int mx=INT8_MIN;
     for(int i=0; i<n; i++){ 
        if(arr[i]>mx) mx=arr[i];
    }
    cout<<"the max of the element is"<<mx<<" ";

    cout<<endl;
    int smx=INT8_MIN;
     for(int i=0; i<n; i++){ 
         if(arr[i] != mx && arr[i] > smx) {
            smx = arr[i];
        }
    }
    cout<<"the smax of the element is"<<smx<<" ";
}