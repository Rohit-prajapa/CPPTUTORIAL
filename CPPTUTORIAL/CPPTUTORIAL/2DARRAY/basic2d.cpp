#include<iostream>
using namespace std; 
int main(){ 
    int arr[2][3];
    arr[0][0]=6;
    arr[0][1]=3;
    arr[0][2]=6;
    arr[1][0]=12;
    arr[1][1]=18;
    arr[1][2]=20;
    for(int i=0; i<2; i++){ 
        for(int j=0; j<3; j++){ 
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}