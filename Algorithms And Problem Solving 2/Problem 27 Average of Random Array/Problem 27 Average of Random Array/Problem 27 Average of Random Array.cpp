#include <iostream>
#include <cstdlib>
using namespace std;
int RandomNumber(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random;
}

void fillAnArray(int Arr[100], int& length) {
	cout << "Enter the array length : " << endl;
	cin >> length;
	for (int i = 0; i <= length; i++) {
		Arr[i] = RandomNumber(1, 100);
	}
}

void PrintArray(int Arr[100], int length) {
	cout << "The randomized Array Elements :";
	for (int i = 0; i <= length; i++) {
		cout << Arr[i] << "  ";
	}
	cout << "\n" << endl;
}


int FindSumInArray(int Arr[100], int length) {
	int sum = 0;
	for (int i = 0; i <= length; i++) {
		sum += Arr[i];
	}
	return sum;
}
float FindAverageInArray(int Arr[100], int length) {
	return (float)FindSumInArray(Arr, length) / length;
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[100] = {}, length = 0;
	fillAnArray(Arr, length);

	PrintArray(Arr, length);
	cout << "Average of All " << FindAverageInArray(Arr, length) << endl;
	return 0;
}