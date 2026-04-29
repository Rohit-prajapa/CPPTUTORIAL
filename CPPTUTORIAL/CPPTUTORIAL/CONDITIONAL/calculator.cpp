#include<iostream>
using namespace std; 
int main(){

    char op; 
    cout<<"enter the opretor"; 
    cin>>op;

    int a; 
    cout<<"enter the 1st number";
    cin>>a;

    int b; 
    cout<<"enter the 2nd number";
    cin>>b;

    switch(op){ 
        case '+':
        cout<<a+b;
        break;
         case '-':
        cout<<a-b;
        break;
         case '*':
        cout<<a*b;
        break;
         case '/':
        cout<<a/b;
        break;
        default:
        cout<<"invalid opretopr";
    }
}

