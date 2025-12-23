#include <stdio.h>
//program of sorting an array(Task 8)

int main() 
{
    int n,arr[20],i,j,temp;
    char order;
    printf("---Welcome To ArraySorter---\nEnter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) 
    {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter 'A' or 'a' for Ascending, 'D' or 'd' for Descending: ");
    scanf(" %c", &order);

    for (i = 0; i < n - 1; i++) 
    {
        for (j = i + 1; j < n; j++) 
        {
            if ((order == 'A' || order == 'a') ? (arr[i] > arr[j]) : (arr[i] < arr[j])) 
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("After Sorting : ");
    for (int i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
