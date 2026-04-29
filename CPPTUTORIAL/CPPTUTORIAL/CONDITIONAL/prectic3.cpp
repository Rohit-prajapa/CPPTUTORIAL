#include<iostream>
using namespace std; 
int main(){ 
    int a; 
    cout<<"enter age of ram"; 
    cin>>a;
     int b; 
    cout<<"enter the age of shyam"; 
    cin>>b;
     int c; 
    cout<<"enter the age of ajay"; 
    cin>>c;
    if(a>b){ 
        if(a>c){ 
            cout<<"ram is youngest";
        }
        else{ 
            cout<<"ajay is youngest";
        }

    }
    else{ 
        if(b>c){ 
            cout<<"shyam is youngest";
        }
        else{ 
            cout<<"ajay is youngest";
        }

    }
    
}