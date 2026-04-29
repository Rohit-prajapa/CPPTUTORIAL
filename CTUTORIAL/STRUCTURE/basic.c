#include<stdio.h>
int main(){ 
    // int x;
    // x=5;
    struct student{ 
        int roll_no;
        char grade;
        float percentage;
    };
   struct student rohit;
   rohit.grade='A';
   rohit.percentage=98.4;
   rohit.roll_no=38;

   printf("%d\n",rohit.roll_no);
   printf("%c\n",rohit.grade);
   printf("%f\n",rohit.percentage);

    struct student mohit={26,'B',98.4};
  
   
   printf("%d\n",mohit.roll_no);
   printf("%c\n",mohit.grade);
   printf("%f\n",mohit.percentage);
}