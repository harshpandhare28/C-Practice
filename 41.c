#include<stdio.h>
int main()
{
    int i, even=0, odd=0;
    for(i=1; i<=25; i++)
    {
        if(i%2==0)
        even= even+ i;
        else
        odd= odd+ i;
    }
    printf("Even sum= %d", even);
    printf("Odd sum= %d", odd);
    return 0;
}