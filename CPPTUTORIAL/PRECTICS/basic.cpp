#include<iostream>
using namespace std; 
int main(){ 
   int a; 
   cout<<"enter the 1st  number";
   cin>>a; 
   int b; 
   cout<<"enter the 2nd  number";
   cin>>b; 
   int c; 
   cout<<"enter the 3rd number";
   cin>>c; 
   if(a+b>c && c+a>b && b+c>a){ 
    cout<<"it is a valis triangle";
   }
   else{ 
    cout<<"it is not a valid triangle";
   }
}