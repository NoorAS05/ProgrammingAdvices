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
			Arr[i][y] = RandomThings(1, 100);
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
bool areMatrixTypical(int Arr[3][3], int Arr2[3][3], short cols, short rows) {
	for (short i = 0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			if (Arr[i][y] != Arr2[i][y])
				return false;
		}
	}return true;

}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3], Arr2[3][3];
	cout << "Random 3x3 Array" << endl;
	FillMultidimensionalRandomArray(Arr2, 3, 3);
	FillMultidimensionalRandomArray(Arr, 3, 3);
	cout << "Matrix 1: " << endl;
	PrintArray(Arr, 3, 3);
	cout << "Matrix 2: " << endl;
	PrintArray(Arr2, 3, 3);
	if (areMatrixTypical(Arr, Arr2, 3, 3)) {
		cout << "They're typically equal" << endl;
	}
	else {
		cout << "They're not equal" << endl;
	}
}