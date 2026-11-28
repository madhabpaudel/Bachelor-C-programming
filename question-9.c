#include <stdio.h>
int main(){
 int x, y,S,D,P,DIV,R;
 printf("Enter the value of x, y");
 scanf("%d %d", &x, &y);

 S=x+y;
 D=x-y;
 P=x*y;
 DIV=x/y;
 R=x%y;

 printf("The value of sum is %d\n",S);
 printf("The value of difference is %d\n", D);
 printf("The value of product is %d\n", P);
 printf("The value of division is %d\n", DIV);
 printf("The values of remainder is %d", R);

 return 0;
}
