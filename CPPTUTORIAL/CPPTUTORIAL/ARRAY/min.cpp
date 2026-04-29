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
    
    int min=arr[0];
     for(int i=0; i<n; i++){ 
        if(arr[i]<min) min=arr[i];
    }
    cout<<"the min of the element is"<<min<<" ";
}