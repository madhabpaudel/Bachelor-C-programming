#include<stdio.h>
#include<math.h>
int main()
{
    int x,y,z,a,b,c;
    printf("Enter the value of x, y and z:");
    scanf("%d %d %d", &x, &y,&z);
     a=x+abs(y+z);
     b=atan( sqrt(pow(x,2)+pow(y,2)/2));
     c= pow(x+y,2)-pow(z,3)-2*x*y*z+exp(x+y);

     printf("The value of a=%d\n",a);
     printf("The value of b=%d\n",b);
     printf("The value of c=%d",c);
     return 0;
}
