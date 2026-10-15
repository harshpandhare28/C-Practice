#include<stdio.h>
int main()
{
    int ch;
    float a, b, area;
    printf("1.Square 2.Rectangle 3.Triangle 4.Circle");
    printf("Enter choice");
    scanf("%d", &ch);
    switch(ch)
    {
        case 1:
        printf("Enter side");
        scanf("%f", &a);
        area= a*a;
        printf("Area= %f", area);
        break;
        case 2:
        printf("Enter length and breadth");
        scanf("%f %f", &a, &b);
        area= a*b;
        printf("Area=%f", area);
        break;
        case 3:
        printf("Enter base and height");
        scanf("%f %f", &a, &b);
        area= 0.5*a*b;
        printf("Area=%f", area);
        break;
        case 4:
        printf("Enter radius");
        scanf("%f", &a);
        area= 3.14*a*a;
        printf("Area= %f", area);
        break;
        default:
        printf("Invalid choice");
    }
    return 0;
}