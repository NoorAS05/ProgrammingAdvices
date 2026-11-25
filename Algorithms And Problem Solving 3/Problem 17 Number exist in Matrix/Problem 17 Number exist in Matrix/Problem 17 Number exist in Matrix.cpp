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
bool isNumberInMatrix(int Arr[3][3],int desiredNumber, short rows,short cols) {
	for (short y = 0; y < rows; y++) {
		for (short i = 0; i < cols; i++) {
			if (Arr[y][i]==desiredNumber) {
				return true;
			}
		}
	}
	return false;
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	short desiredNumber;
	cout << "What number are you looking for in the matrix?" << endl;
	cin >> desiredNumber;
	if (isNumberInMatrix(Arr, desiredNumber, 3, 3)) {
		cout << "Yes its there" << endl;
	}
	else
		cout << "No its not there" << endl;
	
	
	
	
	return 0;
}