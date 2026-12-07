#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int pos_sum = 0, neg_sum = 0, val;
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);

        if (val > 0) {
            pos_sum += val;
        }
        else if (val < 0) {
            neg_sum += val;
        }
    }
    printf("%d\n%d\n", pos_sum, neg_sum);
    return 0;
}
