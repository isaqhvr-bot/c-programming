#include <stdio.h>
#include <math.h>

int main()
{
float a,b,c,discriminant,root1,root2;

//input coefficients

  printf("enter coefficients a,b,c :");
  scanf("%f%f%f",&a,&b,&c);

  //calculate discriminant
  discriminant=(b*b)-(4*a*c);

  //determine root types
  if (discriminant >0){

  printf("\n roots are real and distinct .\n");
  root1=(-b+sqrt(discriminant))/(2*a);
  root2=(-b-sqrt(discriminant))/(2*a);
  printf("root=%.2f\n",root1);
  printf("root2=%.2f\n,root2");
  }

  else if (discriminant==0 ){
  printf("\n roots are real and equal.\n");
  root1=(-b/2*a);
  printf("root1=root2=%.2f\n",root1);
  }

  else {
  printf("\n roots are imaginary .\n ");
  float realpart=-b/(2*a);

  float imagepart=sqrt(-discriminant)/(2*a);
  printf("root1=%.2f+%.2fi\n",realpart ,imagepart);
  printf("root2=%.2f-%.2fi\n",realpart,imagepart );
  }

    return 0;
}
