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

bool checkScalarMatrix(int Arr[3][3], short rows, short cols) {
	short firstElement = Arr[0][0];
	for (short i = 0; i < rows; i++) {
		for (short j = 0; j < cols; j++) {
			if (i == j && Arr[i][j] != firstElement) {
				return false;
			}//diagonal elements
			else if (i != j && Arr[i][j] != 0)
				return false;;
		}//rest of the elements
	}return true;

}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	int Arr2[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
	cout << "Random 3x3 Array" << endl;

	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr2, 3, 3);
	if (checkScalarMatrix(Arr2, 3, 3)) {
		cout << "its Scalar matrix" << endl;
	}
	else {
		cout << "its not scalar" << endl;
	}

}