#include<iostream>
using namespace std;
int main(){ 
    int arr[]={34,67,87,90,64};
    int n=sizeof(arr)/4;
    int mx=arr[0];
    for(int i=0; i<n; i++){ 
        if(arr[i]>mx) mx=arr[i];
    }
    cout<<mx;
}