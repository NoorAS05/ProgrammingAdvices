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

bool isPalindromeArray(int Arr[3][3],short rows,short cols) {
	
	
	for (short i = 0; i < rows; i++) {
		for (short y = 0 ; y<cols/2;y++){
			if (Arr[i][y] != Arr[i][cols - 1 - y]) {
				return false;
			}
		}

	}return true;
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[3][3];
	int Arr2[3][3] = { {1,2,1},{5,5,5},{7,3,7} };
	cout << "Matrix 1 :" << endl;
	FillMultidimensionalRandomArray(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
	if (isPalindromeArray(Arr, 3,3)) {
		cout << "Yes its palindrome" << endl;
	}
	else
		cout << "No its not palindrome" << endl;
	cout << "Array 2 :\n";
	PrintArray(Arr2, 3, 3);

	if(isPalindromeArray(Arr2,3,3)){
		cout << "Yes its palindrome array" << endl;
	}
	else
		cout << "No its not palindrome" << endl;
	


	return 0;
}