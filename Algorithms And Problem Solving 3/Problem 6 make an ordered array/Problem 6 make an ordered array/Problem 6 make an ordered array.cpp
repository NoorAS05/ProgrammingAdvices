#include <iostream>
#include <cstdlib>
#include <iomanip>
using namespace std;

void FillArrayWithOrderedNumbers(int Arr[3][3], short columns, short rows) {
	short temp = 0; 
	for (short s = 0; s < rows; s++) {
		for (short b = 0; b < columns; b++) {
			temp++;
			Arr[s][b] = temp;
		}
		
	}
}
void PrintArray(int Arr[3][3], short cols, short row) {
	cout << "3x3 Matrix" << endl;
	for (short j = 0; j < row; j++) {
		for (short i = 0; i < cols;i++) {
			cout<<setw(5) << Arr[j][i];
		}
		cout<<endl;
	}
}
int main() {
	int Arr[3][3];
	FillArrayWithOrderedNumbers(Arr, 3, 3);
	PrintArray(Arr, 3, 3);
}
