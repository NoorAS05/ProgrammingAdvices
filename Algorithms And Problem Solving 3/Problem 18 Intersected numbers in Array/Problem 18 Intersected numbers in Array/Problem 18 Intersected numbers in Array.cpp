#include <cstdlib>
#include <iostream>
#include <iomanip>
using namespace std;
int RandomThings(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random;
}
void FillMultidimensionalRandomArray(int Arr[3][3], short cols, short rows) {
	for (short i = 0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			Arr[i][y] = RandomThings(1, 10);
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
bool isNumberInMatrix(int Arr[3][3], int desiredNumber, short rows, short cols) {
	for (short y = 0; y < rows; y++) {
		for (short i = 0; i < cols; i++) {
			if (Arr[y][i] == desiredNumber) {
				return true;
			}
		}
	}
	return false;
}
void PrintIntersectedNumbersInTwoArrays(int Arr2[3][3],int Arr[3][3],short rows,short cols) {
	cout << "Intersected numbers in arrays :" << endl;
	int Number;
	for (short i = 0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			Number = Arr2[i][y];
			if (isNumberInMatrix(Arr,Number, 3, 3)) {
				cout << Number << "\t";
			}
		}
	}cout << endl;
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3], Arr2[3][3];
	cout << "Matrix 1 :" << endl;
	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	cout << "Matrix 2 :" << endl;
	FillMultidimensionalRandomArray(Arr2, 3, 3);
	PrintArray(Arr2, 3, 3);

	PrintIntersectedNumbersInTwoArrays(Arr2, Arr, 3, 3);



	return 0;
}