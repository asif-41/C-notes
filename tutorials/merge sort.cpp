#include <stdio.h>

int temp[10000];

void mrgsrt(int ara[],int low,int high)
{
if(low>=high) return;
else
    {
    int mid,i,j,k;    mid=(high + low)/2;

    mrgsrt(ara,low,mid);
    mrgsrt(ara,mid+1,high);
    //now both two part is sorted, all you gotta do is merge them!!

    for(i=low, j=mid+1, k=low ; k<=high ; k++)
        {
        if(i==mid+1) temp[k]=ara[j++];
        else if(j==high + 1) temp[k]=ara[i++];

        else if(ara[i]>ara[j]) temp[k]=ara[j++];
        else temp[k]=ara[i++];
        }
    for(k=low ; k<=high ; k++)  ara[k]=temp[k];
    }
}

int main()
{
freopen("input.txt","r",stdin);
int n;
scanf("%d",&n);
int ara[n],i;

for(i=0;i<n;i++) scanf("%d",&ara[i]);
mrgsrt(ara,0,n-1);
for(i=0;i<n;i++) printf("%d ",ara[i]);


return 0;
}
