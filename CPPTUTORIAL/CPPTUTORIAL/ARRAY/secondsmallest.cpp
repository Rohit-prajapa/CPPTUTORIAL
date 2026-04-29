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
    
    int min=INT8_MAX;
     for(int i=0; i<n; i++){ 
        if(arr[i]<min) min=arr[i];
    }
    cout<<"the min of the element is"<<min<<" ";

    cout<<endl;
    int smin=INT8_MAX;
     for(int i=0; i<n; i++){ 
         if(arr[i] != min && arr[i] < smin) {
            smin = arr[i];
        }
    }
    cout<<"the smax of the element is"<<smin<<" ";
}