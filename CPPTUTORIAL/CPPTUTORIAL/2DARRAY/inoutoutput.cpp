#include<iostream>
using namespace std; 
int main(){ 
    cout<<"enter the array element ";
    int arr[2][3];
     for(int i=0; i<2; i++){ 
        for(int j=0; j<3; j++){ 
            cin>>arr[i][j];
        }
        cout<<endl;
    }
    for(int j=0; j<3; j++){
    for(int i=0; i<2; i++){ 
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}