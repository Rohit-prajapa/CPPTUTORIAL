#include<stdio.h>
int main(){ 
    struct student{ 
        int roll_no;
        char grade;
        float percentage;
    };
  struct student arr[50];
  arr[0].grade='A';
  arr[0].percentage=90;
  arr[0].roll_no=38;

//    arr[1].grade='B';
//   arr[1].percentage=90.6;
//   arr[1].roll_no=42;
struct student temp = {38, 'A', 90.4};
arr[1] = temp;


  arr[2].grade='C';
  arr[2].percentage=90.78;
  arr[2].roll_no=45;
}