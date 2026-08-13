#include <iostream>

using namespace std;

int PositiveNumberRead(string message) {
	int Number = 0;

	do {
		cout << message;
		cin >> Number;

	} while (Number < 0 || Number>100);
	return Number;
}
int NumberGenerateFrom1To100(int From, int To) {
	int Number = rand() % (To - From + 1) + From;
	return Number;

}
void ArrayDigitsGenerate(int Array[100], int& Length) {

	for (int counter = 1;counter <= Length;counter++) {
		Array[counter] = NumberGenerateFrom1To100(1, 100);

	}
}
void ArrayDigitsPrint(int Array[100], int Length) {


	for (int counter = 1;counter <= Length;counter++) {
		cout << Array[counter] << " ";
	}
}

bool CheckingForExactNumber(int NumberLookedFor, int Array[100], int Length) {
	for (int counter = 0; counter < Length; counter++) {
		if (NumberLookedFor == Array[counter]) {
			return true;
		}
	}

	return false;
}
int CheckingForNumberPosition(int NumberLookedFor, int Array[100], int Length) {
	for (int counter = 0; counter < Length; counter++) {

		if (Array[counter] == NumberLookedFor) {
			return counter-1;
		}

	}

}

void Quetioning() {
	cout << "What Number Do You Want To Look For ? : ";
}
int main() {

	srand((unsigned)time(NULL));

	int Array[100];
	int Length = PositiveNumberRead("Enter Positive Number Of Length That is Smaller Than 100 Please : ");
	ArrayDigitsGenerate(Array, Length);
	ArrayDigitsPrint(Array, Length);
	cout << endl;
	Quetioning();
	int NumberLookedFor=PositiveNumberRead("");
	if (CheckingForExactNumber(NumberLookedFor, Array, Length)) {
		cout << "Number Looked For Is : " << NumberLookedFor << endl;cout << "Number Position : ";
		cout << CheckingForNumberPosition(NumberLookedFor, Array, Length) << endl;cout << "Number Position in Order : ";
		cout << CheckingForNumberPosition(NumberLookedFor, Array, Length)+1 << endl;
	};


}