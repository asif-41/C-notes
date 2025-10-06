//Prime Factorization
#include <stdio.h>
#include <math.h>

int a[50000];
void sieve(int num);
int chck(int num);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int n;  sieve(50000);

for(;scanf("%d",&n);)  {
if(n==0) break;

int i,j,k=n,sq,p=0,x;
printf("%d = ",k);

if(n<0) { printf("-1 x "); n=0-n; }

sq=sqrt(n+1);
for(i=2;i<=sq;i=i+x)
    {
    x=(i & 1) + 1;

    if(n % i !=0) continue;
    j=chck(i); if(j==0) continue;

    for(;;)
        {
        if(n % i != 0) break;
        n=n/i; printf("%d",i);
        if(n != 1) printf(" x ");
        }
    if(n<i) break;
    }
if(n!=1) printf("%d",n);
printf("\n");
}
return 0;
}


int chck(int num)
{
int bit,e;
if(num == 2) return 1;
bit=((num & 63)-1)>>1;    e=(a[num>>6] & (1<<bit))>>bit;

return 1-e;
}

void sieve(int num)
{
int i,j,k,p,sq,bit,c;       p=num>>6; sq=sqrt(num+1);

for(i=3;i<=sq;i=i+2)
    {
    if(chck(i)==0) continue;

    c=i<<1;
    for(j=i*i;j<=num;j=j+c)
        {
        bit=((j & 63)-1) >> 1;
        a[j>>6]=a[j>>6] | (1<<bit);
        }
    }
}
