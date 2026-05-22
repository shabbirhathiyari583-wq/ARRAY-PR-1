#include<stdio.h>
#include<conio.h>


int main()
{
    int arr [5], i;
    printf("Enter 5 integers: \n");
    for (i=0; i<5; i++)
    {
        printf("Element %d:", i+1);
        scanf("%d", &arr[i]);
    }

    printf("Array elements in reverse order:\n");
    for (i=4; i>=0; i--)
    {
        printf("%d\n", arr[i]);
    }
}