#include <iostream>
using namespace std;
int ReadingANumber() {
	int a = 0;
	cout << "Please enter a number : " << endl;
	cin >> a;
	return a; 
}
void PrintingfromAto1_UsingForLoop(int a) {
	cout << "Printing using for loop" << endl;

	for (int i = a; i >= 1; i--) {
		cout << i << endl;
	}
}
void PrintingfromAto1_UsingWhileLoop(int a) {
	cout << "Printing using while loop" << endl;

	int b = a; 
	while (b >= 1) {
		
		cout << b << endl;
		b--;
	}
}
void PrintingfromAto1_UsingDoWhileLoop(int a) {
	cout << "Printing using do while loop" << endl;

	int counter = a;
	do {
		
		cout << counter << endl;counter--; 
	} while (counter >= 1);
}
int main() {
	int a = ReadingANumber();
	PrintingfromAto1_UsingForLoop(a);
	PrintingfromAto1_UsingWhileLoop(a);
	PrintingfromAto1_UsingDoWhileLoop(a);
}