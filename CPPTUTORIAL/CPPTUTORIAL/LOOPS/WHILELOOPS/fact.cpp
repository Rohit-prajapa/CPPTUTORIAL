#include<iostream>
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the number"; 
    cin>>n;
   int fact=1;
   while(n>0){ 
    int ld=n%10; 
    n=n/10; 
    fact=fact*ld;
   }
    cout<<"the fact of the number is  "<<fact<<" ";
}