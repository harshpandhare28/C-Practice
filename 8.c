#include<stdio.h>
int main()
{
    int a, b,c,d,e,total;
    float average;
    printf("Enter marks of 5 subjects");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
    total= a+b+c+d+e;
    average= total/5;
    printf("Total marks=%d", total);
    printf("Average=%f", average);
    return 0;

}