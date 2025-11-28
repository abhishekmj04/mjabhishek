//With a single integer as the input, generate the following until a = x
#include <stdio.h>
int main() 
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    for (int i = 1; i <= a; i++) 
    {
        printf("%d ", 2*i - 1);
    }
    return 0;
}
