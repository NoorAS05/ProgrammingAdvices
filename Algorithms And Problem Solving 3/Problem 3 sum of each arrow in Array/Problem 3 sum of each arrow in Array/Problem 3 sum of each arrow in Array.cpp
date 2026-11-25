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
void PrintSumArray(int Arr[3], int rows) {
	for (int i = 0; i < rows; i++) {
		cout << "Array element number [" << i << "]:" << Arr[i] << endl;;
		
	}
}
int RowSum(int Arr[3][3], short RowNumber, short cols) {
	int sum = 0;
	for (short j = 0; j < cols; j++) {
		sum += Arr[RowNumber][j];
	}
	return sum;
}
void SumOfEachRow(int Arr[3][3], short cols, short rows) {

	for (int i = 0; i < rows; i++) {

		cout << "sum of Row number " << i << ":\t" << RowSum(Arr, i, cols) << endl;

	}


}
void ArrayToStoreSum(int Arr[3],int arr[3][3], short cols,short rows){
	for (short j = 0; j < rows; j++) {
		Arr[j] = RowSum(arr, j, cols);
	}
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	int Arr2[3];
	cout << "Random 3x3 Array"<< endl;
	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	ArrayToStoreSum(Arr2, Arr, 3, 3);
	PrintSumArray(Arr2, 3);
}