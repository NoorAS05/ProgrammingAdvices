#include <iostream>
#include <cstdlib>
using namespace std;
int RandomNumber(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random;
}

void fillAnArray(int Arr[100], int& length) {
	length = 6;

	Arr[0] = 10;
	Arr[1] = 20;
	Arr[2] = 30;
	Arr[3] = 30;
	Arr[4] = 20;
	Arr[5] = 10;
	
}

void PrintArray(int Arr[100], int length) {
	
	for (int i = 0; i < length; i++) {
		cout << Arr[i] << "  ";
	}
	cout << "\n" << endl;
}

void CopyArrayInReverseOrder(int ArrDestination[100], int ArrSource[100], int length) {


	for (int i = 0; i < length; i++) {
		ArrDestination[i] = ArrSource[length - 1 - i];
	}
}
bool IsPalindrome(int Arr[100], int Arr2[100],int length) {
	
	for (int i = 0; i < length; i++) {
		if (Arr[i] != Arr[length - 1 - i]) {

			return false;
		}
		
	}
	return true;
}
int main() {
	srand((unsigned)time(NULL));
	int Arr[100] = {}, length = 0;

	fillAnArray(Arr, length);
	cout << "The randomized Array Elements :";
	PrintArray(Arr, length);

	int Arr2[100] = {};


	if (IsPalindrome(Arr, Arr2, length))
		cout << "Yes, its palindrome" << endl;

	else 
		cout << "No, its not palindrome" << endl;

	
}