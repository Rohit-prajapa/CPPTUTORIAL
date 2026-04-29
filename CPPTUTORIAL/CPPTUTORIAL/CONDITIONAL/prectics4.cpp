#include<iostream>
using namespace std; 
int main(){ 

    int a; 
    cout<<"enter the 1st number"; 
    cin>>a;

     int b; 
    cout<<"enter the 2nd number"; 
    cin>>b;

    if(a>0 && b>0 ){ 
        cout<<"it is 1st quardrent";
    }
    else if(a<0 && b>0 ){ 
        cout<<"it is 2nd quardrent";
    }
    else if(a<0 && b<0 ){ 
        cout<<"it is 3rd quardrent";
    }
    else{ 
        cout<<"it is 4th quardrent";
    }
}