#include<stdio.h>
int main()
{
    char name[20], branch[20];
    int roll;
    printf("Enter name");
    scanf("%s", name);
    printf("Enter roll number");
    scanf("%d", &roll);
    printf("Enter branch");
    scanf("%s", branch);

    printf("Name= %s", name);
    printf("Roll number= %d", roll);
    printf("Branch= %s", branch);
    return 0;

}