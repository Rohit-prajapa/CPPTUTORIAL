#include<iostream>
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the number"; 
    cin>>n;
    int rev=0; 
    int sum=0;
    while(n>0){ 
       int ld=n%10;
       n=n/10;
       rev=rev*10+ld;
       sum=sum+ld;
    }
    cout<<"the sum of the digit is "<<sum<<endl;
    cout<<"the rev of the given num ber is "<<rev<<" ";
}