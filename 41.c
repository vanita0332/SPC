/*
Question: Movie Ticket Booking
A cinema calculates ticket prices based on a customer's age.
- Below 12 years → ₹100
- 12–59 years → ₹200
- 60 years and above → ₹150
Write a C program using user-defined functions:
1. calculateTicketPrice() – accepts the age and returns the ticket price.
2. calculateTotal() – accepts the ticket price and number of tickets and returns the total amount.
3. In main(), accept the age and number of tickets, call the functions, and display the final amount.
*/
#include<stdio.h>
int calculateTicketPrice(int age)
{
    int price;
    if (age<=12)
    price = 100;

    else if (age<=59)
    price = 200;

    else
    price =150;

    return price;
}

int calculateTotal(int price, int no_of_tickets)
{
    int tots = price * no_of_tickets;
    return tots;
}
int main()
{
    int age, no_of_tickets, tots, price;
    printf("enter ur age and tickets u want: ");
    scanf("%d %d", &age, &no_of_tickets);
    price = calculateTicketPrice(age);
    tots = calculateTotal(price, no_of_tickets);
    printf("total amount is: %d", tots);
}
