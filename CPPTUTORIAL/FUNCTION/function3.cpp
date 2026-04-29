#include<iostream> 
using namespace std; 
void japan(){ 
  cout<<"you are in japan"<<endl;

}
void usa(){ 
  cout<<"you are in usa"<<endl;
  japan();
}
void india(){ 
  cout<<"you are in india"<<endl;
  usa();
}
 int main(){ 
   cout<<"you are in main"<<endl;
   india(); 
 }