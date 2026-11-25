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
void PrintArray(int Arr[3][3], short cols, short row) {
	cout << "3x3 Matrix" << endl;
	for (short j = 0; j < row; j++) {
		for (short i = 0; i < cols; i++) {
			cout << setw(5) << Arr[j][i];
		}
		cout << endl;
	}
}
void MultiplyArray(int MultipliedArray[3][3], int Arr[3][3],int Arr2[3][3], short cols, short rows) {
	for (short i =0; i < rows; i++) {
		for (short y=0; y < cols; y++) {
			MultipliedArray[i][y] = Arr[i][y] * Arr2[i][y];
		}
	}
}
int main() {
	int Arr[3][3];
	int Arr2[3][3];
	int MultipliedArray[3][3];
	cout << "Array1: " << endl;
	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	cout << "Array2: " << endl;
	FillMultidimensionalRandomArray(Arr2, 3, 3);
	PrintArray(Arr2, 3, 3);
	MultiplyArray(MultipliedArray,Arr,Arr2,3,3);
	cout << "Multiplied Array" << endl;
	PrintArray(MultipliedArray, 3, 3);
}
