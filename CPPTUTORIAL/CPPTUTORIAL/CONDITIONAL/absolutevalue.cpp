#include<iostream>
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the number";
    cin>>n; 
    if(n>=0){ 
        cout<<"the absolute value is "<<n<<endl;
    }
    else{ 
        n=n*(-1);
        cout<<"the absolute value is "<<n<<endl;
    }
}