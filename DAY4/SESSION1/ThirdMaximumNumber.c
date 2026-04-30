#include <stdio.h>
#include <limits.h>

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    long first = LONG_MIN, second = LONG_MIN, third = LONG_MIN;

    for (int i = 0; i < n; i++) {
        int x = nums[i];

        if (x == first || x == second || x == third)
            continue;

        if (x > first) {
            third = second;
            second = first;
            first = x;
        }
        else if (x > second) {
            third = second;
            second = x;
        }
        else if (x > third) {
            third = x;
        }
    }

    if (third == LONG_MIN)
        printf("Output: %ld\n", first);
    else
        printf("Output: %ld\n", third);

    return 0;
}