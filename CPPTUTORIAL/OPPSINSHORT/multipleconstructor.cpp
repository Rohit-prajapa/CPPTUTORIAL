#include<iostream>
using namespace std;
class Student{ 
    public:
    string name; 
    int roll_no; 
    float cgpa;
    Student(){ // default constructor

    }
    Student(int r){ 
        roll_no=r;
    }
    Student(string n, int r){ // parameterised constructor
        name=n; 
        roll_no=r;
    }
    Student(string n, int r, float g){ // parameterised constructor
        name=n; 
        roll_no=r;
        cgpa=g;
    }
     Student(int r, string n, float g){ // parameterised constructor
        name=n; 
        roll_no=r;
        cgpa=g;
    }
} ;
int main(){ 
    Student S1("rohit ", 38);
    S1.cgpa=9.2;
    S1.roll_no=96;
    cout<<S1.cgpa<<" "<<S1.name<<" "<<S1.roll_no<<" ";
    
    cout<<endl;

    Student S2;
    S2.name="mohit";
    S2.roll_no=67;
    S2.cgpa=9.4;
    cout<<S2.name<<" "<<S2.roll_no<<" "<<S2.cgpa;
    cout<<endl;
    

    Student S3("satyam", 46, 8.4);
 cout<<S3.name<<" "<<S3.roll_no<<" "<<S3.cgpa;
    cout<<endl;

     Student S4("ravi", 65, 9.4);

    cout<<S4.name<<" "<<S4.roll_no<<" "<<S4.cgpa;
    cout<<endl;

    Student S5(45);
    cout<<S5.roll_no;
    cout<<endl;

    Student S6(48,"dinesh",9.99);
    cout<<S6.cgpa<<" "<<S6.name<<" "<<S6.roll_no<<" ";
    cout<<endl;

    // copy 
    Student S7=S1;// deap copy
    S7.name="manish";
    cout<<S7.cgpa<<" "<<S7.name<<" "<<S7.roll_no<<" ";
    cout<<endl;

    Student S8(S2); // copy contructor-- deep copy
    S8.name="sanjay";
    cout<<S8.cgpa<<" "<<S8.name<<" "<<S8.roll_no<<" ";
    

}