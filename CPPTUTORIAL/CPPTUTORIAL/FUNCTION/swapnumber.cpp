 #include<iostream>
using namespace std; 
void swap(int a , int b){ 
    int temp=a; 
    a=b; 
    b=temp;
     cout<<a<<" "<<b<<" ";

}
int main(){ 
    int a; 
    cout<<"enter the 1st number: ";
    cin>>a;
    int b; 
    cout<<"enter the 2nd number: ";
    cin>>b;
    cout<<a<<" "<<b<<" ";
    swap(a,b);
   
}