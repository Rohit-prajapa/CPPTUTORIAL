#include<iostream>
using namespace std; 
int main(){ 
    int arr[4][2]={{26,89},{32,86},{45,98},{78,90}};
    for(int i=0; i<4; i++){ 
         for(int j=0; j<2; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}