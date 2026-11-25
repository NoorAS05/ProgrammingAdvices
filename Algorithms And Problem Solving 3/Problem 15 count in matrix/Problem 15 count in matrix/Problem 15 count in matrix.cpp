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

short CountInMatrix(int Arr[3][3], short rows, short cols,short CountElement) {
	short counter = 0;
	for (short i = 0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			if (Arr[i][y] == CountElement) {
				counter++;
			}
		}
	}return counter;

}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	short count;
	cout << "Random 3x3 Array" << endl;

	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	cout << "Enter the number you want to count in array?";
	cin >> count;
	cout << "Number" << count << "count in matrix : " << CountInMatrix(Arr, 3, 3, count) << endl;
	

}