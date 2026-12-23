#include <stdio.h>

int main() {
    int n, i, j, arr[50], visited[50] = {0};

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1)
            printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
