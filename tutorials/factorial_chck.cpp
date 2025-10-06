
#include <stdio.h>
#include <math.h>

int main()
{
double n,i,j,k=0;       int a,b,c;

scanf("%lf",&n);
j=n;

for(;;)
    {
    j=j/5;    a=j;
    if(j - 5*a >= 5) { a++; j=j+0.05; }    k=k+a;
    if(j==0) break;
    }
printf("%0.0lf",k);
return 0;
}
