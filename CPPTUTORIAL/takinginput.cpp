#include<iostream> 
using namespace std; 
int main(){ 
  int a; 
  cout<<"enter the age of ram";
  cin>>a;
  int b; 
  cout<<"entet the age of shyam";
  cin>>b;
  int c; 
  cout<<"enter the age of ajay";
  cin>>c;
  if(a>b){ 
       if(a>c){ 
       cout<<a<<" ram is youngest";
       }
    else{ 
    cout<<c<<" ajay is youngest"; 
    }
  } 
  else{ 
     if(b>c){ 
       cout<<b<<" shyam is youngest"; 
     }
    else{ 
      cout<<c<<" ajay is youngest";
    }

  }
}