#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void InitRand() {
	srand((unsigned int)time(NULL));
}

int oneToNineNine() {
	return rand() % 99 + 1;
}

int main() {
	InitRand();
	int guesses = 1;
	int input = 0;
	int THE_NUMBER = oneToNineNine();
	bool GameOver = false;

	cout << "私が思い浮かべる数を当てましょう。";

	while (!GameOver) {
		cout << "その数は1～99のいずれかの整数です" << endl << "その数は？";
		cin >> input;
		cout << endl;
		if (input == THE_NUMBER) {
			cout << "正解です。あなたは" << guesses << "回で当てました。";
			GameOver = true;
		}
		else {
			++guesses;
			cout << "違います。";
			if (input < THE_NUMBER) {
				cout << "それより大きな数です";
			}
			else if (input > THE_NUMBER) {
				cout << "それより小さな数です";
			}
		}
	}
}

