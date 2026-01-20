#include <stdio.h>

int main()
{
    int i;
    int sum;
    sum = 0;

    double price;
    price = 0;

    char name[100];
    int person;
    int cabinClass;
    int mealSet;

    printf("Enter Your Name = ");
    scanf("%s", &name);

    printf("Enter no. of person(s) = ");
    scanf("%d", &person);

    printf("===========================================================\n");

    for(i = 0; i < person; i++)
    {
        printf("\n1=Economy=RM450.00, 2=Business=RM820.00, 3=Business Suite=RM2300.00\n");
        printf("Enter Your Cabin Class= ");
        scanf("%d", &cabinClass);

        if (cabinClass == 1){
            price = 450.00;
            printf("You chose Economy Class\n");
            printf("Price = RM%.2lf\n", price);
            printf("1=Set A=+RM20, 2=Set B=+RM40, 3=Set C=+RM60\n");
            printf("Choose your meal set = ");
            scanf("%d", &mealSet);

            if (mealSet == 1){
                price = price + 20;
                printf("You chose meal Set A\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else if(mealSet == 2){
                price = price + 40;
                printf("You chose meal Set B\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else if(mealSet == 3){
                price = price + 60;
                printf("You chose meal Set C\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else {
                price = price + 0;
                printf("You chose NO meal\n");
                printf("Price + NO Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
        }
        else if (cabinClass == 2){
            price = 820.00;
            printf("You chose Business Class\n");
            printf("Price = RM%.2lf\n", price);
            printf("1=Set A=+RM20, 2=Set B=+RM40, 3=Set C=+RM60\n");
            printf("Choose your meal set = ");
            scanf("%d", &mealSet);

            if (mealSet == 1){
                price = price + 20;
                printf("You chose meal Set A\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else if(mealSet == 2){
                price = price + 40;
                printf("You chose meal Set B\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else if(mealSet == 3){
                price = price + 60;
                printf("You chose meal Set C\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else {
                price = price + 0;
                printf("You chose NO meal\n");
                printf("Price + NO Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
        }
        else if (cabinClass == 3){
            price = 2300.00;
            printf("You chose Business Suite Class\n");
            printf("Price = RM%.2lf\n", price);
            printf("1=Set A=+RM20, 2=Set B=+RM40, 3=Set C=+RM60\n");
            printf("Choose your meal set = ");
            scanf("%d", &mealSet);

            if (mealSet == 1){
                price = price + 20;
                printf("You chose meal Set A\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else if(mealSet == 2){
                price = price + 40;
                printf("You chose meal Set B\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else if(mealSet == 3){
                price = price + 60;
                printf("You chose meal Set C\n");
                printf("Price + Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
            else {
                price = price + 0;
                printf("You chose NO meal\n");
                printf("Price + NO Meal = RM%.2lf\n", price);
                printf("===========================================================\n");
            }
        } 
        else {
            printf("Invalid\n");
        }

        sum = sum + price;
    }

    printf("\nName of Booking Person = %s\n", name);
    printf("Total Ticket(s) = %d\n", person);
    printf("Total ALL Tickets + Meals = RM%d\n", sum);

    return 0;
}
