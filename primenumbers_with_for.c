#include<stdio.h>
int main()
{
    int i,j,m,n,c;
    printf("enter start and end of range\n");
    scanf("%d%d",&m,&n);
    for(i=m;i<=n;i++)
    {
        c=0;
        for(j=2;j<i-1;j++)
        {
            if(i%j==0)
            {
                c++;
                break;
            }
        }
        if(c==0)
    printf("%d\n",i);
    }
    return 0;
}