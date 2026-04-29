#include<iostream>
using namespace std;
void swap(int *a, int *b){ 
    int temp=*a;
    *a=*b; 
    *b=temp;
}
int main(){
    int a; 
    cout<<"entre the 1st number "; 
    cin>>a;

     int b; 
    cout<<"entre the 2nd number "; 
    cin>>b;
    cout<<a<<" "<<b<<" ";
    swap(&a, &b);
     cout<<a<<" "<<b<<" ";



}
