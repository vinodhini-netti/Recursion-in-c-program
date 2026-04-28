#include <stdio.h>
int even(int i,int n,int count)
{
    if(i>n)
    {
        return count ;
    }
    if(i%2!=0)
    {
        count++;
    }
    even(i+1,n,count);
}
int main(){
    int m,n;
    printf("Enter the strat and end value\n");
    scanf("%d%d",&m,&n);
int res=even(m,n,0);
printf(" the odd number is %d",res);
}