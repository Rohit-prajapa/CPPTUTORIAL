#include<iostream>
using namespace std; 
int main(){ 
    int arr[5]={3,6,8,3,4};
    // for(int i=0; i<5; i++){ 
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;
    // arr[0]=45;
    // for(int i=0; i<5; i++){ 
    //     cout<<arr[i]<<" ";
    // }
    for(int i=4; i>=0; i--){ 
        cout<<arr[i]<<" ";
    }
}