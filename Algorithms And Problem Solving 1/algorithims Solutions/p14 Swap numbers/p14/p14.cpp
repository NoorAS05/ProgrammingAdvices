#include <iostream>
using namespace std;
struct stNumbers {
	int num1; 
	int num2;
};
void ReadingNumbers(stNumbers &x) {
	cout << "Please enter number 1 :" << endl;
	cin >> x.num1; 
	cout << "Please enter number 2 : " << endl;
	cin >> x.num2;
}
stNumbers SwappingNumbers(stNumbers &x) {
	int counter = 0;
	counter = x.num1;
	x.num1 = x.num2;
	x.num2 = counter; 
	return x;
}
void PrintingNumbers(stNumbers x) {

	cout << "before the swap" << endl;
	cout << "First number : " << x.num1 << endl;
	cout << "Second number : " << x.num2 << endl;
	SwappingNumbers(x);
	cout << "After the swap \n First Number : " << x.num1 << "\n Second Number : " << x.num2 << endl;;
}

int main() {
	stNumbers x;
	ReadingNumbers(x);
	PrintingNumbers(x);
}