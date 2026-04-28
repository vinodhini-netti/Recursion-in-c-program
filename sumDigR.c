#include <stdio.h>
int add(int a,int sum)
{
    if(a==0)
    {
        return sum;
     }
        int dig=a%10;
        sum=sum+dig;
        a=a/10;
        add(a,sum)
  }
int main()
{
    int a;
    printf("Enter the value");
    scanf("%d",&a);
    int res=add(a,0);
    printf("The sum is %d",res);
}
     