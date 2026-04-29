#include<iostream>
using namespace std; 
int main(){ 
    char ch; 
    cout<<"enter the character"; 
    cin>>ch; 
    if((ch>=65 && ch<=90) || (ch>=97 && ch<=122)){ 
        cout<<"it is a alphabet"; 
    }
    else{ 
        cout<<"it is not a alphabet";
    }
}