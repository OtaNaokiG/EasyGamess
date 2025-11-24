#define QUIZ_MAX 10 //マクロ関数
#define QUIZ_TO_QUESS 5

#include"SecQuizGame.h"


#include <stdlib.h>
#include <stdio.h>
#include <conio.h>
#include <time.h>
#include<Windows.h> //Windows API を使うためのヘッダSleep() → 指定ミリ秒だけ待機ウィンドウ操作、スレッド、ファイル、ネットワークなどの低レベル機能

#define ESC 27

int main() {

    const char* Q[QUIZ_MAX] = {
    {"「赤い惑星」と呼ばれる惑星はどれ？"}, //Q[0]
    {"『ロミオとジュリエット』を書いたのは誰？" }, //Q[1]
    {"日本の首都はどこ？"}, //Q[2]
    {"人間が主に吐き出す気体は？"}, //Q[3]
    {"地球上で最大の哺乳類は？"}, //Q[4]
    {"化学記号「O」はどの元素？"},
    {"第二次世界大戦が終わった年は？"},
    {"鍵盤が88ある楽器は？"},
    {"最も速い陸上動物は？"},
    {"世界最大の海洋は？"},
    };

    const char* Ans[QUIZ_MAX] = {
     {"火星"}, //QUIZ_MAX 1 
     {"ウィリアム・シェイクスピア" }, //QUIZ_MAX 2
     {"東京"}, //QUIZ_MAX 3 
     {"二酸化炭素"}, //QUIZ_MAX 4 
     {"シロナガスクジラ"}, //QUIZ_MAX 5 
     {"酸素"},
     {"1945年"},
     {"ピアノ"},
     {"チーター"},
     {"太平洋"},
    };

    const char* Choices[QUIZ_MAX][4] = {
   {
       {"地球"}, //QUIZ_MAX 1 [0] 
       {"木星"}, //QUIZ_MAX 1 [1]
       {"火星"}, //QUIZ_MAX 1 [2]
       {"金星"}, //QUIZ_MAX 1 [3]
   },//QUIZA_MAX 1
   {
       {"マーク・トウェイン"}, //QUIZ_MAX 2 [0] 
       {"ジェーン・オースティン"}, //QUIZ_MAX 2 [1]
       {"チャールズ・ディケンズ"}, //QUIZ_MAX 2 [2]
       {"ウィリアム・シェイクスピア"}, //QUIZ_MAX 2 [3]
   },//QUIZA_MAX 2
   {
       {"名古屋"},
       {"京都"},
       {"東京"},
       {"大阪"},
   },//QUIZA_MAX 3
   {
       {"水素"},
       {"酸素"},
       {"二酸化炭素"},
       {"窒素"},
   },//QUIZA_MAX 4
   {
       {"カバ"},
       {"シロナガスクジラ"},
       {"ゾウ"},
       {"キリン"},
   },//QUIZA_MAX 5
   {
       {"オガネソン"},
       {"金"},
       {"酸素"},
       {"オスミウム"},
   },//QUIZA_MAX 6
   {
       {"1945年"},
       {"1950年"},
       {"1940年"},
       {"1939年"},
   },//QUIZA_MAX 7
   {
       {"ギター"},
       {"ピアノ"},
       {"バイオリン"},
       {"フルート"},
   },//QUIZA_MAX 8
   {
       {"ライオン"},
       {"レイハウンド"},
       {"馬"},
       {"チーター"},
   },//QUIZA_MAX 9
   {
       {"大西洋"},
       {"インド洋"},
       {"太平洋"},
       {"北極海"},
   },//QUIZA_MAX 10
   };

    bool GameOver = false;
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    const int timeLimit = 10;
    char buffer[100];  // 入力文字列を格納するバッファ
    int index = 0;     //文字入力用
    int i = 1;
    int score = 0;
    fisherYatesShuffle(arr,QUIZ_MAX);

    while (!GameOver) {

        //問題表示
        printf("%s", Q[arr[i]]);//文字列


        buffer[0] = '\0';   // 空文字列にする
        index = 0;          // 入力位置をリセットs
        time_t start = time(NULL);// 現在時刻を取得
        printf("文字を入力してください (Enterで終了):\n");
        while (true) {

            double elapsed = difftime(time(NULL), start);//「現在時刻と開始時刻の差を秒単位で計算する
            int remaining = (int)(timeLimit - elapsed); // 小数を切り捨てて整数秒に

            if (kbhit()) {              // キーが押されたら
                char input = getch();       // 1文字取得

                if (input == '\r') {        // Enterキーで終了
                    buffer[index] = '\0'; // 文字列の終端
                    break;
                }
                else if (input == '\b') {
                    if (index > 0)//inpLen が 0 より大きければ、最後の文字を削除。
                    {
                        index--;              // 1文字削除
                        buffer[index] = '\0'; // 終端を更新
                    
                    }
                }
                else {
                    buffer[index++] = input;    // バッファに格納
                    buffer[index] = '\0'; // 文字列の終端
                    printf("%s", buffer);        // 入力した文字を表示
                }
            }
            //時間切れ
            if (remaining <= 0) {
                printf("\r時間切れ！  \n"); // 最後は改行して終了 \nは改行
                buffer[0] = '\0';   // 空文字列にする
                index = 0;          // 入力位置をリセットs
                break;
            }
            printf("\r残り時間: %d秒   ", remaining); // 改行せずに上書き　\rで同じ行の先頭から文字を上書き
   
        }
        i++;
        //strcmp関数が「0を返すと一致している」と判断できる理由は、関数の仕様
        if (strcmp(buffer, Ans[i]) == 0) {
            printf("正解\n");
            score++;
        }
        else if (strcmp(buffer, "a") == 0) {
            printf("答え: %s\n", Ans[i]);
            printf("もう一度入力してください。\n\n");
        }
        else {
            printf("不正解\n\n");
        }
    }
    printf("\n入力された文字列: %s\n", buffer);
}