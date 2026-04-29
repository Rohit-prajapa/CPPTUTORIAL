 #include<iostream>
using namespace std; 
void sum(int arr[]){ 
    int sum=0; 
    for(int i=0; i<5; i++){ 
          sum=sum+arr[i];
    }
    cout<<"the sum of the given element is "<<sum<<endl;
}
int main(){ 
    int arr[5];
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"enter the element of the array";
     for(int i=0; i<5; i++){ 
        cin>>arr[i];
    }
    for(int i=0; i<5; i++){ 
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    sum(arr);
      

}