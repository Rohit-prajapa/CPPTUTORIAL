#include<iostream> 
using namespace std; 
int main(){ 
  int sp; 
  cout<<"enter the selling price"; 
  cin>>sp;
  int cp; 
  cout<<"enter the cost price"; 
  cin>>cp;
  if(sp>cp){ 
  cout<<"profit "<<sp-cp;
  }
  else if(sp<cp){ 
  cout<<"loss "<<cp-sp;
  }
  else{ 
  cout<<"no profit and no loss "<<sp-cp;;
  
  }



}