#include <stdio.h>
struct book
{
    int id;
    char name[50];
    float price;
};
void display(struct book *b)
{
    printf("\nBook ID = %d",b->id);
    printf("\nBook Name = %s",b->name);
    printf("\nBook Price = %.2f",b->price);
}
int main()
{
    struct book b;
    printf("Enter Book ID: ");
    scanf("%d",&b.id);
    printf("Enter Book Name: ");
    scanf("%s",b.name);
    printf("Enter Book Price: ");
    scanf("%f",&b.price);
    display(&b);
}