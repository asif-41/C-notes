//https://uva.onlinejudge.org/external/4/495.pdf
#include <stdio.h>
using namespace std;
int fib[50005][9000],dig[50005];

void bigadd(int n,int a,int diga,int b,int digb);
void calc(int n)
{
int i;
fib[0][0]=0; dig[0]=1;
fib[1][0]=1; dig[1]=1;
fib[2][0]=1; dig[2]=1;
fib[3][0]=2; dig[3]=1;

for(i=4;i<=n;i++) bigadd(i,i-1,dig[i-1],i-2,dig[i-2]);
}

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);
int n,i,j;

calc(5005);


for(;scanf("%d",&n) != EOF;)
    {
    printf("The Fibonacci number for %d is ",n);

    for(i=dig[n]-1;i>=0;i--) printf("%d",fib[n][i]);
    printf("\n");
    }
return 0;
}


void bigadd(int n,int a,int diga,int b,int digb)
{
int i,j,k,ex=0,p;

//always diga >= digb
for(i=0;i<diga;i++)
    {
    k=fib[a][i]+ex;
    if(i<digb) k=k+fib[b][i];

    fib[n][i]=k % 10;
    ex=k / 10;
    }
if(ex==0) dig[n]=diga;
else { dig[n]=diga+1; fib[n][dig[n]-1]=1; }
}
