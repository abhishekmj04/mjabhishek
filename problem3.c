// With a single integer as the input, generate the following until a = x
#include <stdio.h>
int main() {
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    if (a % 2 == 0)
        a--;
    for (int i = 1; i <= a; i += 2) {
        printf("%d ", i);
    }
    return 0;
}
