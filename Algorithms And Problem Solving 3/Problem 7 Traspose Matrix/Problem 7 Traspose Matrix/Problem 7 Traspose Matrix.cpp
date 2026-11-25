#include <iostream>
#include <cstdlib>
#include <iomanip>
using namespace std;
int RandomThings(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random;
}
void FillArrayWithOrderedNumbers(int Arr[3][3], short columns, short rows) {
	short temp = 0;
	for (short s = 0; s < rows; s++) {
		for (short b = 0; b < columns; b++) {
			temp++;
			Arr[s][b] = temp;
		}

	}
}
void PrintArray(int Arr[3][3], int columns, int rows) {
	for (int i = 0; i < rows; i++) {
		for (int y = 0; y < columns; y++) {
			cout << setw(3) << Arr[i][y] << "\t";
		}
		cout << endl;
	}
}
void TransposeMatrix(int Arr[3][3], int Arr2[3][3], short cols, short rows) {
	for (short i = 0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			Arr2[i][y] = Arr[y][i];
		}
	}

}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	int Arr2[3][3];
	cout << "Random 3x3 Array" << endl;
	FillArrayWithOrderedNumbers(Arr,3,3);
	cout << "Before Transpose" << endl;
	PrintArray(Arr,3,3);
	TransposeMatrix(Arr,Arr2, 3, 3);
	cout << "\nAfter Transpose" << endl;
	PrintArray(Arr2, 3, 3);
}