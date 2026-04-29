#include<iostream>
using namespace std;
class Student{ 
    public:
    string name; 
    int roll_no; 
    float cgpa;
} ;
int main(){ 
    Student S1;
    // S1.roll_no=38;
    S1.cgpa=8.77;
    S1.name="rohit";
    cin>>S1.roll_no;

    cout<<S1.name<<" ";
    cout<<S1.roll_no<<" ";
    cout<<S1.cgpa<<" ";

     Student S2;
    S2.name="mohit";
    S2.roll_no=56;
    S2.cgpa=9.00;
    
    
    cout<<S2.name<<" ";
    cout<<S2.roll_no<<" ";
    cout<<S2.cgpa<<" ";


}