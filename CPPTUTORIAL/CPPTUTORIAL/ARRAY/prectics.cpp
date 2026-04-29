#include<iostream> 
using namespace std; 
int main(){ 
    int n;
    cout<<"enter the number of element";
    cin>>n;
    cout<<" enter the element"; 
    int arr[n];
    for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
     for(int i=0; i<n; i++){ 
       cout<<arr[i]<<" ";
    }
    cout<<endl;
     for(int i=0; i<n; i++){ 
        if(i%2==0)
       cout<<arr[i]+10<<" ";
       else
       cout<<arr[i]*2<<" ";
    }
}