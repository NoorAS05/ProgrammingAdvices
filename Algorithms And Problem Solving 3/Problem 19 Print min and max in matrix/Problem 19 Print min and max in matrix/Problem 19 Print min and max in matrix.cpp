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
int MinInArray(int Arr[3][3], short cols, short rows) {
	short  min=Arr[1][1];
	for (short i=0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			if (Arr[i][y] < min)
				min = Arr[i][y];
			
		}
	}
	return min;
	
}
int MaxInArray(int Arr[3][3], short cols, short rows) {
	int max = Arr[1][1];
	for (short i = 0; i < rows; i++) {
		for (short y = 0; y < cols; y++) {
			
			 if (Arr[i][y] > max)
				max = Arr[i][y];
		}
	}
	return max;
}

int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	cout << "Matrix 1 :" << endl;
	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	
	cout << "Min number :" << MinInArray(Arr, 3, 3) << endl;;
	cout << "Max Number :" << MaxInArray(Arr,3,3) << endl;



	return 0;
}