#include <stdio.h>
#include <string.h>


     struct Book{
     char title[100];
     char author[100];
     int year;
     };

     int main(){
     struct Book b[50];
     int n,i;


     printf("enter the number of Books :");
     scanf("%d",&n);
     getchar();

     for(i=1;i<=n;i++){

     printf("enter details of book %d\n",i+1);

     printf("Enter Title :");
     fgets(b[i].title,sizeof(b[i].title),stdin);

     printf("enter Author :");
     fgets(b[i].author,sizeof(b[i].author),stdin);

     printf("Enter year of publication:");
     scanf("%d",&b[i].year);
     getchar();
     }



     printf(" Displaying Book Information \n");
     for(i=1;i<=n;i++){
     printf("Book %d:\n",i+1);
     printf("Title:%s\n",b[i].title);

     printf("Author:%s\n",b[i].author);
     printf("Year:%d\n",b[i].year);
     }
     return 0;

     }



