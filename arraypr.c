#include<stdio.h>
#include<conio.h>

int main()
{
    int arr[5], i, sum = 0;
    float avg;

    printf("Enter 5 integers:\n");
    for(i = 0; i < 5; i++)
    {
        printf("NUMBER %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < 5; i++)
    {
        sum += arr[i];
    }

    avg = sum / 5.0;
   
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);  
}