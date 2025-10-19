#include <stdio.h>

int main() {
    int roll_numbers[] = {101, 102, 102, 103, 104, 104, 105};
    int n = sizeof(roll_numbers) / sizeof(roll_numbers[0]);
    int i ;

    printf("Original list:\n");
    for ( i = 0; i < n; i++) {
        printf("%d ", roll_numbers[i]);
    }

    
    int j = 0; 

    for ( i = 0; i < n - 1; i++) {
        if (roll_numbers[i] != roll_numbers[i + 1]) {
            roll_numbers[j] = roll_numbers[i];
            j++;
        }
    }

  
    roll_numbers[j] = roll_numbers[n - 1];
    j++; 

    printf("\n\nList after removing duplicates:\n");
    for ( i = 0; i < j; i++) {
        printf("%d ", roll_numbers[i]);
    }

    return 0;
}

