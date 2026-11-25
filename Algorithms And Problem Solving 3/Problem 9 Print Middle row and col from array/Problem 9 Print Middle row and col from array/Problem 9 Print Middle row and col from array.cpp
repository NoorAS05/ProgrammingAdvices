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
void PrintMiddleRow(int Arr[3][3],short rows, short cols) {
	short MediumRow = rows/2;
	
		for (short y = 0; y < cols; y++) {
			printf(" %0*d  ", 2, Arr[MediumRow][y]);
		}
		cout << endl;
	
}
void PrintMiddleColsOfArray(int Arr[3][3], short rows, short cols) {
	short MediumCol = cols / 2;
	
		for (short y = 0; y < cols; y++) {
			printf(" %0*d  ", 2,Arr[y][MediumCol]);
		}
		cout << endl;

}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	cout << "Random 3x3 Array" << endl;
	
	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	cout << "Middle cols of array : " << endl;
	PrintMiddleColsOfArray(Arr, 3, 3);
	cout << "Middle rows of array : " << endl;
	PrintMiddleRow(Arr, 3, 3);
}