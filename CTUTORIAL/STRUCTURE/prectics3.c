#include<stdio.h>
#include<string.h>
int main(){ 
    struct book{
    int page;
    char bookname[50];
    int price;
};
struct book b;
strcpy(b.bookname, "hc verma");
b.page=500;
b.price=700;

printf("%d\n",b.page);
printf("%d\n",b.price);
printf("%s\n",b.bookname);

}