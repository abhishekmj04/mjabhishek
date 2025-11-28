//Get the total count of number listed in the dictionary which is multiple of [1,2,3,4,5,6,7,8,9]
#include <stdio.h>
int main() 
{
    int arr[] = {1,2,8,9,12,46,76,82,15,20,30};
    int size = sizeof(arr) / sizeof(arr[0]);
    int count[10] = {0};  
    for (int i = 1; i <= 9; i++)
     {
        for (int j = 0; j < size; j++) 
        {
            if (arr[j] % i == 0)
                count[i]++;
        }
    }
    printf("{ ");
    for (int i = 1; i <= 9; i++)
        printf("%d: %d%s", i, count[i], (i<9)?", ":"");
    printf(" }\n");
    return 0;
}
