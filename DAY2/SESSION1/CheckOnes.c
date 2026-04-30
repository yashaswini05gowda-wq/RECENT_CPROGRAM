#include <stdio.h>

int main() {
    int n;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];
    
    printf("Enter the binary array (0s and 1s):\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int count = 0, max = 0;

    for(int i = 0; i < n; i++) {
        if(nums[i] == 1) {
            count++;
            if(count > max) {
                max = count;
            }
        } 
        else {
            count = 0;
        }
    }

    printf("Maximum consecutive 1s = %d", max);

    return 0;
}