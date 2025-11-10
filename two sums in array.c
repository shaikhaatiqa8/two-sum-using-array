#include <stdio.h>

int main() {
    int n, target;
    
    // Input array size
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    
    // Input array elements
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    // Input target value
    printf("Enter target value: ");
    scanf("%d", &target);

    // Two Sum logic
    int found = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                printf("Pair found at indices %d and %d (Values: %d + %d = %d)\n", i, j, arr[i], arr[j], target);
                found = 1;
                break;
            }
        }
        if (found) break;
    }

    if (!found) {
        printf("No pair found that adds up to %d\n", target);
    }

    return 0;
}
