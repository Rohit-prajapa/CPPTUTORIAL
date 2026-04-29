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
    // int brr[n];
    // for(int i=0; i<n; i++){ 
    //     brr[i]=arr[n-i-1];
    //     cout<<brr[i]<<" ";
    // }
    for(int i=n-1; i>=0; i--){ 
        cout<<arr[i];
    }
}