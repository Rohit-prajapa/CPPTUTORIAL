#include<iostream> 
using namespace std; 
int main(){ 
    int arr[]={-4,-2,-5,-10,-34,-45};
    int n=sizeof(arr)/4;
    int mx=INT8_MIN;
    for(int i=0; i<n; i++){ 
        if(arr[i]>mx) mx=arr[i];
    }
    cout<<mx;
}