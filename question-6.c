#include <stdio.h>
#define Pi 3.1416
int main()
{
 float r, h, V;
 printf("Enter the value of r , h ") ;
 scanf("%f %f", &r, &h);
 V= Pi*r*r*h;

 printf("The volume of Cylinder is %f", V);
 return 0 ;
}
