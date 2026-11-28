#include<stdio.h>
#include<math.h>

int main()
{
  float P, T,R,n,SI ,CI;
  printf("Enter the value of P,T,R, n");
  scanf("%f %f %f %f", &P, &T, &R, &n);

  SI=(P*T*R)/100;
  CI=P*pow((1+R/100),n*T);

  printf(" The value of Simple Interest is %f\n", SI);
  printf("The value of Compound Interest is %f", CI);

  return 0;





}
