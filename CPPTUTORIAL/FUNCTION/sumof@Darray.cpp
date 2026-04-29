 #include<iostream> 
 using namespace std; 
 int main(){ 
   int arr[3][3];
    for(int i=0; i<3; i++){ 
      for(int j=0; j<3; j++){ 
      cin>>arr[i][j];
      }
    } 
   cout<<endl;
   for(int i=0; i<3; i++){ 
      for(int j=0; j<3; j++){ 
    cout<<arr[i][j]<<" ";
      }
   cout<<endl<<" ";
    }
   cout<<endl;
    int sum=0;
   for(int i=0; i<3; i++){ 
      for(int j=0; j<3; j++){ 
       sum=sum+arr[i][j];
      }
    }
    cout<<"the sum of all element in given array is"<<sum<<" ";
 }