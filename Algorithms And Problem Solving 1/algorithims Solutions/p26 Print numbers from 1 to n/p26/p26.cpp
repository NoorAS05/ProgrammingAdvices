#include <iostream>
using namespace std;
int ReadingNumber() {
	int a=0; 
	cout << "Please enter A number : " << endl;
	cin >> a;
	return a;
}
void PrintingFrom1toAForLoop(int a) {
	for (int i = 1; i <= a; i++) {
		cout << i << endl;
	}
}
void PrintingFrom1toAWhileLoop(int a) {
	int x = 0;
	while (x < a) {
		x++;
		cout << x << endl;
	
	}
}
void PrintingFrom1toADoWhileLoop(int a) {
	int x = 1; 
	do {
		cout << x << endl;
		x++;
	} while (x <= a);
}
int main() {
	PrintingFrom1toAWhileLoop(ReadingNumber());
}