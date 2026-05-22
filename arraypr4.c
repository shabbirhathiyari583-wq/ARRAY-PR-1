#include<stdio.h>
#include<conio.h>


int main()
{
    int arr1[3][4],

    transpose[4][3], i, j;
    printf("Enter the numbers of arr1: \n");

    for (i=0; i<3; i++)
    {
        for(j=0; j<4; j++)
        {
            printf("Number [%d][%d]:", i, j);
            scanf("%d", &arr1 [i][j]);
        }

        for(j=0; j<4; j++)
        {
            transpose[i][j] = arr1[j][i];
        }
    }
}