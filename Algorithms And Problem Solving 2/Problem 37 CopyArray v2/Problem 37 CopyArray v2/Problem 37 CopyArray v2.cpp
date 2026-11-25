#include <iostream>
#include <cstdlib>
using namespace std;
int RandomNumber(int from , int to) {
	int random = 0;
	random = rand() % (to - from + 1) + from;
	return random;
}

void FillRandomNumberArray(int arr[100], int& length) {
	cout << "enter the array length " << endl;
	cin >> length;

	for (int i = 0; i < length; i++)

		arr[i] = RandomNumber(1, 100);
	
}

void PrintArray(int Arr[100], int length) {

	for (int i = 0; i < length; i++) {
		cout << Arr[i] << "   ";
	}
}

void AddArrayElements(int number, int Arr[100], int& length) {
	length++;
	Arr[length-1] = number;

}

void CopyArray(int Arr2[100], int Arr[100], int length, int&Arr2length) {
	for (int i = 0; i < length; i++)
		AddArrayElements(Arr[i],Arr2,Arr2length);
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[100] = {}, length = 0;

	FillRandomNumberArray(Arr, length);
	
	cout << "Array 1 before copying : ";
	PrintArray(Arr, length);

	int Arr2[100], arr2length=0;
	CopyArray(Arr2, Arr, length,arr2length);
	cout << "\n\nArray 2 after copying : ";
	PrintArray(Arr2, length);


	return 0;
}