#include <stdio.h>
#include <math.h>
#define un unsigned
un ara[3125005],prime[100000000],pn=0,num,fin;

void sieve(un lim);
un chck(un n);
void tk_pr(un maximum);

int main()
{
un k=100000000,i;
num=k>>6;
prime[0]=2; pn++;

sieve(k);
tk_pr(k);
printf("%u\n",prime[0]);
printf("%u\n",prime[100]);
printf("%u\n",prime[200]);
printf("%u\n",prime[5761200]);
printf("%u\n",prime[5761300]);
printf("%u\n",prime[5761400]);

return 0;
}

void tk_pr(un maximum)
{
un i,j,k,c,pos,bit,lim,p;

k=maximum >> 6;
p = ((maximum & 63) + 1) >> 1;
pos=fin>>6; bit=((fin & 63)-1)>>1;
lim=1<<5; j=bit+1;

for(i=pos;i<=k;i++)
    {
    if(i==k) lim=p;
    for(;j<lim;j++)
        {
        c=ara[i] & ( 1 << j );
        if(c==0) { prime[pn]=(i *64) + ( j*2 ) + 1; pn++; }
        }
    j=0;
    }
}

void sieve(un lim)
{
un i,j,p,c;     p=sqrt(lim + 1);      ara[0]=1;
for(i=3;i<=p;i=i+2)
   {
   c=2*i;
   if(chck(i)==0) continue;

   prime[pn]=i; fin=i; pn++;
   for(j=i*i;j<=lim;j=j+c) ara[j>>6]=ara[j>>6] | 1<<( ( ( j & 63 ) - 1 ) >> 1 );
   }
}

un chck(un n)
{
un c,k;
    k=(( n & 63 )-1) / 2;
    c=(ara[n>>6] & (1<<k)) >> k;
    return 1-c;
}
