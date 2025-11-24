#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// フィッシャー–イェーツシャッフル関数
void fisherYatesShuffle(int arr[], int n) {
    // 乱数の初期化
    srand((unsigned int)time(NULL));
    // i = 9-1 
    for (int i = n - 1; i > 0; i--) {
        // 0 ～ i の範囲で乱数を生成
        int j = rand() % (i + 1); //8+1  ,0～9

        // arr[i] と arr[j] を入れ替え
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

// 配列を表示する関数
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// 動作確認用 main 関数
int main() {
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    int n = sizeof(arr) / sizeof(arr[0]); //9*4=36バイト/ 4バイト　= 9大きさ

    printf("シャッフル前: ");
    printArray(arr, n);

    fisherYatesShuffle(arr, n);

    printf("シャッフル後: ");
    printArray(arr, n);

    return 0;
}