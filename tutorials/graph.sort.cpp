#include <stdio.h>
#include <algorithm>
using namespace std;

struct grph { int x,y; };

bool cmp(grph A, grph B)
{
            if(A.x<B.x) return 1; else if(A.x>B.x) return 0;
            if(A.y<B.y) return 1; else return 0;
}

int main()
{
freopen("input.txt","r",stdin);
int n,i; scanf("%d",&n);

grph point[n];
for(i=0;i<n;i++) scanf("%d %d",&point[i].x,&point[i].y);

sort(point,point+n,cmp);
for(i=0;i<n;i++) printf("%d %d\n",point[i].x,point[i].y);

return 0;
}
