#include<stdio.h>
#include<conio.h>

int main(){

    int rowSize = 3;
    int columnSize = 3;

    int arr1[rowSize][columnSize];
    int arr2[rowSize][columnSize];
    int arr3[rowSize][columnSize];

    for(int i=0; i<rowSize; i++)
    {
        for(int j=0; j<columnSize; j++)
        {
            printf("arr1[%d][%d]: ", i, j);
        
            scanf("%d", &arr1[i][j]);
        }
    }

    for(int i=0; i<rowSize; i++)
    {
        for(int j=0; j<columnSize; j++)
        {
            printf("arr2[%d][%d]: ", i, j);
            scanf("%d", &arr2[i][j]);
        }
    }

    for(int i=0; i<rowSize; i++)
    {
        for(int j=0; j<columnSize; j++)
        {
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    for(int i=0; i<rowSize; i++)
    {
        for(int j=0; j<columnSize; j++)
        {
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }

    for(int i=0; i<rowSize; i++)
    {
        for(int j=0; j<columnSize; j++)
        {
          arr3[i][j] = arr1[i][j] * arr2[i][j];
        }
    }

    printf("\n");

    for(int i=0; i<rowSize; i++)
    {
        for(int j=0; j<columnSize; j++)
        {
            printf("%d ", arr3[i][j]);
        }
        printf("\n");
    }

}