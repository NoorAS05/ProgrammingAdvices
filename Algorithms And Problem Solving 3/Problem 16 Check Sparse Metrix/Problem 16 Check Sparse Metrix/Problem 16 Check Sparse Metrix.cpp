#include <iostream>
#include <cstdlib>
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

short CountInMatrix(int Arr[3][3], short rows, short cols, short CountElement) {
	short counter = 0;
	for (short i = 0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			if (Arr[i][y] == CountElement) {
				counter++;
			}
		}
	}return counter;

}
bool isSparse(int Arr[3][3], short rows, short cols) {
	short MatrixSize = rows * cols;
	return (CountInMatrix(Arr, 3, 3, 0) >= (MatrixSize / 2));
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	int Arr3[3][3] = { {2,0,0,},{3,0,0},{3,0,0} };
	short count;
	cout << "Random 3x3 Array" << endl;

	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	if (isSparse(Arr, 3, 3))
		cout << "\nYes: It is Sparse\n";
	else
		cout << "\nNo: It's NOT Sparse\n";
	PrintArray(Arr3, 3, 3);
	if (isSparse(Arr3, 3, 3)) {
		cout << "\nyes it is Sprase\n";
	}
	else
		cout << "\nNo: It's NOT Sparse\n";

}