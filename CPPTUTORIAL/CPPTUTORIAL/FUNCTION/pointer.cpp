#include<iostream> 
using namespace std; 
int main(){ 
    int x=3; 
    int *ptr=&x;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    *ptr=5;
    cout<<*ptr<<endl;
    *ptr+=5;
    cout<<x<<endl;

}