#include <stdio.h>
#include <math.h>
int main() {
    int n;
    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    float arr[n], sum = 0, sum_sq = 0, mean, variance, deviation;
    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }
    mean = sum / n;
    for (int i = 0; i < n; i++) {
        sum_sq += (arr[i] - mean) * (arr[i] - mean);
    }
    variance = sum_sq / n;
    deviation = sqrt(variance);
    printf("Mean = %.2f\nVariance = %.2f\nDeviation = %.2f\n", mean, variance, deviation);
    return 0;
}
