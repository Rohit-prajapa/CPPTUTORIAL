#include<iostream> 
using namespace std; 
int product(int arr[], int n){ 
    int p=1;
    for(int i=1;i<n; i++){ 
        p=p*arr[i];
    }
    return p;
}
int main(){ 
    int n; 
    cout<<"entre the number of element"; 
    cin>>n;
    int arr[n];
    cout<<"enter the element"; 
    for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
    cout<<endl;

    for(int i=0; i<n; i++){ 
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int c=product(arr, n); 
    cout<<"the product of the given element is "<<c<<" ";


}