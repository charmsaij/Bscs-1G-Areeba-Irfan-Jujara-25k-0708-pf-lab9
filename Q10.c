#include <stdio.h>

int main()
{
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}};

    int *p = &grid[0][0];  
    int *p2 = &grid[1][0]; 

    printf("Accessed elements:\n");
    printf("*p = %d\n", *p);             
    printf("*(p + 5) = %d\n", *(p + 5)); 
    printf("p2[2] = %d\n", p2[2]);       
    printf("p2[-1] = %d\n", p2[-1]);     

    printf("\nNumbers divisible by 3:\n");
    for (int i = 0; i < 12; i++)
    {
        if (*(p + i) % 3 == 0)
            printf("%d ", *(p + i));
    }

    
    int *last = &grid[0][0] + 11; 
    printf("\nLast element = %d\n", *last);

    return 0;
}
