#include<iostream>
using namespace  std; 
void japan(){ 
    cout<<"you are in japan\n";
}
void usa(){ 
    cout<<"you are in usa\n";
    japan();
}
void india(){ 
    cout<<"you are in india\n";
}
int main(){ 
    cout<<"you are in main\n";
 india();
 usa();
}

