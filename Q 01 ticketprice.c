#include <stdio.h>


int main() {

    int age,ticket_price;

    printf("Welcome to Ind-pak match ticket distributer website \n");

    printf("Enter your ticket price :");

    scanf("%d",&ticket_price);

    printf("Enter your age: ");

    scanf("%d",&age);

    if (age >= 1 && age <= 5){

        printf("Congrats You got free ticket. \n");

        }else if (age >= 65) {

            printf("You are eligible for discount on your ticket \n");

        }

        else {

        printf("Standard ticket price is %d",ticket_price );

         }

    return 0;

    }

