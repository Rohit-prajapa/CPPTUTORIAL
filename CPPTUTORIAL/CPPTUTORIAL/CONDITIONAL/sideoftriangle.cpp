#include<iostream>
using namespace std; 
int main(){ 

    int a; 
    cout<<"enter the 1st number"; 
    cin>>a;

     int b; 
    cout<<"enter the 2nd number"; 
    cin>>b;

     int c; 
    cout<<"enter the 3rd number"; 
    cin>>c;

    if((a+b)>c && (b+c)>a && (c+a)>b){ 
        cout<<"it is a side of triangle";
    }

    else{ 
        cout<<"it is not a side of triangle";
    }
   
}