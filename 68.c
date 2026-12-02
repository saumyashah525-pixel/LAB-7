#include <stdio.h>
void readDisplayBook()
{
    int id;
    char name[50];
    float price;

    printf("Enter Book ID: ");
    scanf("%d",&id);
    printf("Enter Book Name: ");
    scanf("%s",name);
    printf("Enter Book Price: ");
    scanf("%f",&price);
    printf("\nBook ID = %d",id);
    printf("\nBook Name = %s",name);
    printf("\nBook Price = %.2f",price);
}
int main()
{
    readDisplayBook();
}