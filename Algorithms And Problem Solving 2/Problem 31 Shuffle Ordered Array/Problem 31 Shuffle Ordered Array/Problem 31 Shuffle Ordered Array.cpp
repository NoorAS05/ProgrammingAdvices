#include <iostream>
#include <cstdlib>
using namespace std;
int RandomNumber(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random;
}
void SwapNumbers(int& a, int& b) {
	int Temp = 0;
	Temp = a;
	a = b;
	b = Temp;
}
void fillRandomNumberInAnArray(int Arr[100], int& length) {
	cout << "Enter the array length : " << endl;
	cin >> length;
	for (int i = 0; i < length; i++) {
		Arr[i] = RandomNumber(1, 100);
	}
}

void fillOrderedNumberInAnArray(int Arr[100], int& length) {
	cout << "Enter the array length : " << endl;
	cin >> length;
	for (int i = 0; i < length; i++) {
		Arr[i] = i+1;
	}
}
void PrintArray(int Arr[100], int length) {
	
	for (int i = 0; i < length; i++) {
		cout << Arr[i] << "  ";
	}
	cout << "\n" << endl;
}


void ShuffleArray(int Arr[100], int length) {
	
	for (int i = 0; i < length; i++) {
		SwapNumbers(Arr[RandomNumber(1,length) -1 ],Arr[RandomNumber(1,length) -1]);
	}
	cout << endl;
}
int main() {
	srand((unsigned)time(NULL));

	int Arr[100] = {}, length = 0;
	fillOrderedNumberInAnArray(Arr, length);

	cout << "The original Array ";
	PrintArray(Arr, length);
	ShuffleArray(Arr, length);

	cout << "Shuffled Array elements : ";
	PrintArray(Arr, length);
	return 0;
}