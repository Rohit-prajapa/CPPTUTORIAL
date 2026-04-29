#include<iostream>
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the number of element ";
    cin>>n; 
    int arr[n];
    cout<<"enter the element ";
    for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
    cout<<endl;
    for(int i=0; i<n; i++){ 
       cout<<arr[i]<<" ";
    }
    cout<<endl;
    int p=1;
    for(int i=0; i<n; i++){ 
        p=p*arr[i];
    }
    cout<<"the product of the given element is"<<p<<" ";
}
