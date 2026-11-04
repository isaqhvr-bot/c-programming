#include <stdio.h>
#include <stdlib.h>

int main()
{
  int n=12,i,is_prime =1;
  if(n<=1){
  is_prime=0;
  }
  else{
  for (i=2;i<n;i++){
  if (n%i==0){
  is_prime=0;}
  break;
  }

  if(is_prime==1){
  printf("%dis a prime number .\n",n);}

  else {
  printf("%d is not a prime number .\n",n);}


    }
    return 0;
}
