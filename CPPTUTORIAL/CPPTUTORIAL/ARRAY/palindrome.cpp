#include<iostream>
using namespace std;
int main(){ 
    int n; 
    cout<<"enter the number"; 
    cin>>n; 
    int arr[n];
    cout<<"entre the element of array"; 
    for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){ 
        cout<<arr[i]<<" "; 
    }
    cout<<endl;

 bool palindrome=true;
 for(int i=0; i<n; i++){ 
    if(arr[i]!=arr[n-i-1]){
    palindrome=false;
    break;
 }
}
 if(palindrome==true) cout<<"it is a palindrome "; 
 else cout<<"it is not a palindrome "; 
}