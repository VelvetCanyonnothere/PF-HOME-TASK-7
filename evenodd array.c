#include <stdio.h>

int main() {
    int n;
    int i ;

    printf("Enter the number of employee IDs: ");
    scanf("%d", &n);

    int id[n], even[n], odd[n];
    int e = 0, o = 0;

    printf("Enter %d employee ID numbers:\n", n);
    for ( i = 0; i < n; i++) {
        scanf("%d", &id[i]);
    }

    for ( i = 0; i < n; i++) {
        if (id[i] % 2 == 0) {
            even[e++] = id[i];
        } else {
            odd[o++] = id[i];
        }
    }


    for ( i = 0; i < e; i++) {
        id[i] = even[i];
    }
    for ( i = 0; i < o; i++) {
        id[e + i] = odd[i];
    }


    printf("\nRearranged Employee IDs (Even first, Odd after):\n");
    for ( i = 0; i < n; i++) {
        printf("%d ", id[i]);
    }

    return 0;
}
