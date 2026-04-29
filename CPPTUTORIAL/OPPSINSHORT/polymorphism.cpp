 #include<iostream>
 using namespace std; 
 class loading{ 
    public:
    void sum(int a , int b){ 
        cout<<a+b<<" ";
    }
     void sum(int a , int b, int c){ 
        cout<<a+b+c<<" ";
    }
     void sum(string a, string b){ 
        cout<<a+b<<" ";
    }
 };
 int main(){ 
    loading a;
    a.sum(5,9);
    a.sum(3,5,8);
    a.sum("rohit","prajapati");

 }