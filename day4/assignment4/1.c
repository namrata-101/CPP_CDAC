#include<stdio.h>

struct Person {
    char name[100];
    int age;
    char address[100];
};

void accept(struct Person *p);
void display(struct Person p);

void accept(struct Person *p)
{
    printf("Enter Name: ");
    scanf(" %s", p->name);
     do {
        printf("Enter Age: ");
        scanf("%d", &p->age);

        if (p->age <= 0) {
            printf("Invalid age enter an age greater than 0\n");
        }
    }while (p->age <= 0);

    printf("Enter Address: ");
    scanf(" %s", p->address);


}

void display(struct Person p)
{
 printf("\nPerson Details or Information \n");
    printf("Name is   : %s\n", p.name);
    printf("Age  is   : %d\n", p.age);
    printf("Address is: %s\n", p.address);

}

int main()
{
    struct Person person1;
    accept(&person1);
    display(person1);
     return 0;

}

