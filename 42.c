#include<stdio.h>
int main()
{
    int i;
    printf("Even numbers");
    for(i=0; i<=25; i++)
    {
        if(i%2== 0)
        printf("%d ", i);
    }
    printf("Odd numbers");
    for(i=0; i<=25; i++)
    {
        if(i%2!=0)
        printf("%d ",i);
    }
    return 0;
}