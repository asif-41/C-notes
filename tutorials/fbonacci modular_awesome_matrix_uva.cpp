//https://uva.onlinejudge.org/external/102/10229.pdf

#include <stdio.h>
#include <math.h>
long long int m=1<<22;
struct matrix
{
long long int x11,x12,x21,x22;
} fib[50],cnt;

void calc_multiply(matrix one,matrix two);
void store_multiply(matrix one,matrix two,long long int p);
void calc(long long int n);
void find(long long int power);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);
calc(33);

long long int a,b;

for(;scanf("%lld %lld",&a,&b)!=EOF;)
    {
    long long int power,r,ans,num,q;
    r=1<<b; power=a>>1; q=a &1;

    if(a==0) num=0;
    else if(a==1) num=1;
    else
        {
        find(power);
        if(q==0) num=cnt.x21;
        else if(q==1) num=cnt.x11;
        }
    ans=num & (r-1);
    printf("%lld\n",ans);
    }

return 0;
}

void find(long long int power)
{
long long int i,j,dig,c,k,mod,div;

cnt.x11=1;   cnt.x12=0;   cnt.x21=0;   cnt.x22=1;
mod=power;  dig=log10(power)/log10(2);

for(i=dig;;i--)
    {
    c=1<<i; div=mod/c; mod=mod & (c-1);

    for(j=0;j<div;j++) calc_multiply(cnt,fib[i]);
    if(mod == 0) break;
    }
}
void calc_multiply(matrix one,matrix two)
{
cnt.x11=(one.x11*two.x11 + one.x12*two.x21) & (m-1);
cnt.x12=(one.x11*two.x12 + one.x12*two.x22) & (m-1);
cnt.x21=(one.x21*two.x11 + one.x22*two.x21) & (m-1);
cnt.x22=(one.x21*two.x12 + one.x22*two.x22) & (m-1);
}
void calc(long long int n)
{
fib[0].x11=2;   fib[0].x12=1;   fib[0].x21=1;   fib[0].x22=1;
long long int i;
for(i=1;i<=n;i++) store_multiply(fib[i-1],fib[i-1],i);
}
void store_multiply(matrix one,matrix two,long long int p)
{
fib[p].x11=(one.x11*two.x11 + one.x12*two.x21) & (m-1);
fib[p].x12=(one.x11*two.x12 + one.x12*two.x22) & (m-1);
fib[p].x21=(one.x21*two.x11 + one.x22*two.x21) & (m-1);
fib[p].x22=(one.x21*two.x12 + one.x22*two.x22) & (m-1);
}
