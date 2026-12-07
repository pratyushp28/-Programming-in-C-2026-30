#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    if (n < 10000 || n > 99999) {
        printf("Invalid input\n");
    } else {
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}
