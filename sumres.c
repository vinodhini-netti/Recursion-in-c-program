#include <stdio.h>
int add(int i,int n,int sum)
{
    if(i>n)
    {
        return sum;
     }
        sum=sum+i;
        add(i+1,n,sum);
  }
int main()
{
    int m,n;
    printf("Enter the start and end values\n");
    scanf("%d%d",m,n);
    int res=add(m,n,0);
    printf("The sum is %d",res);
}
     