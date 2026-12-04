#include<stdio.h>
int main(){

  float MP, S, D=40;
  printf("Enter the mark price of radio:");
  scanf("%f",&MP);
  S= MP-((40/100)*MP);

  printf("The actual selling price of the radio is %f", S);
  return 0;

}
