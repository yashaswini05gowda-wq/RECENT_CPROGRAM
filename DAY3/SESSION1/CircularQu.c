#include <stdio.h>

int main() {
    int n, k;

    
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int code[n], result[n];

    
    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &code[i]);
    }

    
    printf("Enter value of k: ");
    scanf("%d", &k);

    
    if (k == 0) {
        for (int i = 0; i < n; i++) {
            result[i] = 0;
        }
    }

    
    else if (k > 0) {
        for (int i = 0; i < n; i++) {
            int sum = 0;

            for (int j = 1; j <= k; j++) {
                int index = (i + j) % n;   
                sum += code[index];
            }

            result[i] = sum;
        }
    }

    
    else {
        k = -k; 

        for (int i = 0; i < n; i++) {
            int sum = 0;

            for (int j = 1; j <= k; j++) {
                int index = (i - j + n) % n;   
                sum += code[index];
            }

            result[i] = sum;
        }
    }

    
    printf("Output:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}