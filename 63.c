/*
Smart Inventory Stock Management
A retail store maintains the stock quantity of different products in its inventory. The store manager wants to identify products that need 
restocking and calculate the total stock available in the store.
Write a C program that accepts the stock quantities of different products and performs the following operations using a one-dimensional array.

Requirements:
1. Accept the total number of products.
2. Accept the available stock quantity of each product.
3. Calculate the total stock quantity of all products.
4. Identify the product with the highest stock quantity.
5. Count the number of products having zero stock.
6. Display the stock quantities of products that have fewer than 10 units.
Input Format:
- First line contains an integer N, representing the number of products.
- Second line contains N integers representing the stock quantities.
Output Format:
Display:
- Total stock quantity.
- Highest stock quantity.
- Number of products with zero stock.
- Stock quantities of products having fewer than 10 units.
Constraints:
- 1 ≤ N ≤ 100
- 0 ≤ Stock quantity ≤ 10000
Sample Input:
6
25 0 8 45 5 12

Sample Output:
Total Stock: 95
Highest Stock: 45
Products with Zero Stock: 1
Products with Stock Below 10: 0 8 5
*/
#include<stdio.h>
int main()
{
    int n,i;
    scanf("%d", &n);
    int a[n];
    int sum=0;
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i=0; i<n; i++)
    {
        sum=sum+a[i];
    }
    int h=a[0];
    for(i=0; i<n; i++)
    {
        if(a[i]>h)
        h=a[i];
    }
    int zero=0;
    for(i=0; i<n; i++)
    {
        if(a[i]==0)
        zero++;
    }
    int below=0;
    for(i=0; i<n; i++)
    {
        if(a[i]<10)
        below++;
    }
    printf("Total Stock: %d\n", sum);
    printf("Highest Stock: %d\n", h);
    printf("Products with Zero Stock: %d\n", zero);
    printf("Products with Stock Below 10: %d", below);
}