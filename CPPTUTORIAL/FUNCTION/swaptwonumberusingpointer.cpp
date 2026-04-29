#include<iostream> 
using namespace std;
void swap(int* x, int* y){
  int temp=*x;
  *x=*y;
  *y=temp;
}
int main(){
  int a;
  cout<<"enter the 1st number";
  cin>>a;
  int b;
  cout<<"enter the 2nd number";
  cin>>b;
   cout<<a<<" "<<b<<endl;
  swap(&a,&b);
  cout<<a<<" "<<b<<endl;


}