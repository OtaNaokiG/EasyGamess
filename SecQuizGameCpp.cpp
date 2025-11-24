#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void fisherYatesShuffle(int arr[], int n) {
    // —”‚Ì‰Šú‰»
    srand((unsigned int)time(NULL));
    // i = 9-1 
    for (int i = n - 1; i > 0; i--) {
        // 0 ` i ‚Ì”ÍˆÍ‚Å—”‚ğ¶¬
        int j = rand() % (i + 1); //8+1  ,0`9

        // arr[i] ‚Æ arr[j] ‚ğ“ü‚ê‘Ö‚¦
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

void printIntArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
