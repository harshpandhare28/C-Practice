 #include<stdio.h>
 int main()
 {
    float price,total;
    int quantity;
    printf("Enter quantity");
    scanf("%d", &quantity);
    printf("Enter price");
    scanf("%f", &price);
    total= quantity*price;
    printf("Total=%f",total);
    return 0;




 }