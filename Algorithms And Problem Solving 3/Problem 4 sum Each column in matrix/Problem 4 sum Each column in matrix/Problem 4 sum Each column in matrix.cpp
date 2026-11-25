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
int ColsSum(int Arr[3][3], short ColsNumber, short row) {
	int sum = 0;
	for (short j = 0; j < row; j++) {
		sum += Arr[j][ColsNumber];
	}
	return sum;
}
void SumOfEachColumn(int Arr[3][3], short cols, short rows) {

	for (int i = 0; i < cols; i++) {

		cout << "sum of column number " << i+1 << ":\t" << ColsSum(Arr, i, rows) << endl;

	}


}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	cout << "Random 3x3 Array" << endl;
	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	SumOfEachColumn(Arr, 3, 3);
}