#include <iostream>
#include <cstdlib>
using namespace std;
int RandomNumber(int from, int TO) {
	int random = rand() % (TO - from + 1) + from;
	return random;
}
void FillArray(int Arr[100], int& length) {
	cout << "enter the array length " << endl;
	cin >> length;

	for (int i = 0; i < length; i++) {
		Arr[i] = RandomNumber(1,100);
	}
}

void PrintArray(int Arr[100], int length) {
	cout << "The Array : ";
	for (int i = 0; i < length; i++) {
		cout << Arr[i] << " ";
	}
	cout << endl;
}
int main() {
	srand((unsigned)time(NULL));

	int Arr[100]={}, length = 0;

	FillArray(Arr, length);

	PrintArray(Arr, length);

	return 0;
}