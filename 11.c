#include<stdio.h>
int main()
{
    float a, b, c, total;
    printf("Enter the cost of three items");
    scanf("%f %f %f", &a, &b, &c);
    total= a+ b+ c;
    printf("Final amount= %f", total);
    return 0;
}