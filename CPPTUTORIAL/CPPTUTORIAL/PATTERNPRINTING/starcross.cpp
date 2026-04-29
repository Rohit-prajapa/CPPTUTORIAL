#include<iostream>
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the row";
    cin>>n;

    //  int m; 
    // cout<<"enter the column";
    // cin>>m;
  
    for(int i=1; i<=n; i++){ 
        for(int j=1; j<=n; j++){ 
            if(i == j || (i + j) == n + 1) cout<<"* ";
            else cout<<"  ";
        }
        cout<<"\n";
    }
}