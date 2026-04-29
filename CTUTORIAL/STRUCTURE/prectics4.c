#include<stdio.h>
#include<string.h>
int main(){ 
   struct person{ 
    char name[50];
    float salary;
    int age;
   };
   struct person p1;
   p1.age=45;
   p1.salary=500000.45;
   strcpy(p1.name,"rohit");

   printf("%d\n",p1.age);
   printf("%f\n",p1.salary);
   printf("%s\n",p1.name);
   
}