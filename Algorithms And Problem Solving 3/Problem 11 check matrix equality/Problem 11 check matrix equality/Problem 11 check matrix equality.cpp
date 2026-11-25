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
short sumofMatrix(int Arr[3][3],short cols, short rows) {
	short sum = 0;
	for (short i = 0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			sum += Arr[i][y];
		}
	}return sum;
}
bool isMatrixEqual(int Arr[3][3],int Arr2[3][3],short rows,short cols) {
	return (sumofMatrix(Arr, 3, 3) == sumofMatrix(Arr2, 3, 3));
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	int Arr2[3][3];
	cout << "Random 3x3 Array" << endl;

	FillMultidimensionalRandomArray(Arr, 3, 3);
	FillMultidimensionalRandomArray(Arr2, 3, 3);
	cout << "Matrix 1: \n";
	PrintArray(Arr, 3, 3);
	cout << "Matrix 2: \n";
	PrintArray(Arr2, 3, 3);
	if (isMatrixEqual(Arr, Arr2, 3, 3)) {
		cout << "yes they're equal" << endl;
	}
	else {
		cout << "No they're not equal" << endl;
	}
	
}