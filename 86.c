/*
Smart Warehouse Matrix Analysis
A logistics company manages the storage of products in a warehouse divided into multiple sections. Each section contains a certain number of 
product units. The warehouse manager maintains this information in a matrix, where each row represents a warehouse section and each column 
represents a product category. The company wants to analyze the product distribution across the warehouse and identify sections with the highest 
and lowest stock quantities.

You are required to write a C program using a two-dimensional array to perform the following operations.

Requirements:
1. Accept the number of warehouse sections (rows) and product categories (columns).
2. Accept the stock quantities of each product category in every warehouse section.
3. Calculate and display the total stock available in each warehouse section (row-wise sum).
4. Calculate and display the total stock available for each product category (column-wise sum).
5. Identify the warehouse section having the highest total stock.
6. Calculate and display the grand total stock available in the warehouse.
Input Format:
- First line contains two integers R and C, representing the number of warehouse sections and product categories.
- Next R lines contain C integers representing the stock quantities.
Output Format:
- Display the total stock of each warehouse section.
- Display the total stock of each product category.
- Display the warehouse section number with the highest total stock.
- Display the grand total stock.
Constraints:
- 1 ≤ R ≤ 50
- 1 ≤ C ≤ 50
- 0 ≤ Stock quantity ≤ 10000
Sample Input
3 3
10 20 30
15 25 35
40 10 20

Sample Output
Section 1 Total Stock: 60
Section 2 Total Stock: 75
Section 3 Total Stock: 70

Category 1 Total Stock: 65
Category 2 Total Stock: 55
Category 3 Total Stock: 85

Highest Stock Section: 2
Grand Total Stock: 205
*/

#include<stdio.h>
int main()
{
    int r,c,i,j;
    scanf("%d %d", &r, &c);

    int a[r][c];

    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int sum, max=0, section=0, grand=0;

    for(i=0; i<r; i++)
    {
        sum=0;

        for(j=0; j<c; j++)
        {
            sum=sum+a[i][j];
        }

        printf("Section %d Total Stock: %d\n", i+1, sum);

        grand=grand+sum;

        if(sum>max)
        {
            max=sum;
            section=i+1;
        }
    }

    printf("\n");

    
    for(j=0; j<c; j++)
    {
        sum=0;

        for(i=0; i<r; i++)
        {
            sum=sum+a[i][j];
        }

        printf("Category %d Total Stock: %d\n", j+1, sum);
    }


    printf("\nHighest Stock Section: %d\n", section);

   
    printf("Grand Total Stock: %d\n", grand);

    return 0;
}
