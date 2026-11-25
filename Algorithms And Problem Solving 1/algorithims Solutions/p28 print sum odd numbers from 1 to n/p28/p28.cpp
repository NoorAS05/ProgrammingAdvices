#include <iostream>
using namespace std;
enum enOddOrEven { odd = 1, even=2 };
enOddOrEven CheckIfoddOreven(int Number) {
	if (Number % 2 == 0)
		return enOddOrEven::even;
	else
		return enOddOrEven::odd;
}
int ReadingNumber() {
	int a;
	cout << "Please enter a number : " << endl;
	cin >> a;
	return a;
}
int SumOfOddNumbers_UsingFor(int a) {
	cout << "For Loop" << endl;
	int sum = 0;
	for (int counter = 0; counter <= a; counter++) {
		if (CheckIfoddOreven(counter) == enOddOrEven::odd) {
			sum += counter;
		}
	}return sum;
}
int SumOfOddNumbers_UsingWhile(int a) {
	cout << "While Loop" << endl;
	int b = 0, sum = 0;
	while (b<=a) {
		if (CheckIfoddOreven(b) == enOddOrEven::odd) {
			sum += b;
		}
		b++;
	}return sum;
}
int SumOfOddNumbers_UsingDoWhile(int a) {
	cout << "Do while loop" << endl;
	int counter = 0, sum = 0;
	do {
		if (CheckIfoddOreven(counter) == enOddOrEven::odd)
			sum += counter;
		counter++;
	} while (counter <= a);
	return sum;
}
void PrintingSumOfOddNumbers(int sum) {
	cout << "The sum of odd number using is :" << sum << endl;
	}
int main() {
	int Number = ReadingNumber();
	PrintingSumOfOddNumbers(SumOfOddNumbers_UsingWhile(Number));
	PrintingSumOfOddNumbers(SumOfOddNumbers_UsingDoWhile(Number));
	PrintingSumOfOddNumbers(SumOfOddNumbers_UsingFor(Number));

}