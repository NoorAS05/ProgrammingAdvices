#include <iostream>
using namespace std;
enum enOddOrEven {odd=1 , even =2};
enOddOrEven CheckIfEvenOrOdd(int Number) {
	if (Number % 2 == 0)
		return enOddOrEven::even;
	else
		return enOddOrEven::odd;
}
int ReadingNumber() {
	int a = 0;
	cout << "Please enter number : " << endl;
	cin >> a;
	return a;
}
int SumOfEvenNumbers_UsingFor(int a) {
	cout << "For loop" << endl;
	int sum = 0;
	for (int counter = 0; counter <= a; counter++) {
		if (CheckIfEvenOrOdd(counter) == enOddOrEven::even)
			sum += counter;
		
	}return sum;
}
int SumOfEvenNumber_UsingWhile(int a) {
	cout << "While loop" << endl;
	int counter = 0, sum = 0;
	while (counter < a) {
		counter++;
		if (CheckIfEvenOrOdd(counter) == enOddOrEven::even)
			sum += counter;
	}
	return sum;
}
int SumOfEvenNumber_UsingDoWhile(int a) {
	cout << "Do While loop" << endl;
	int counter = 0, sum = 0;
	do {
		counter++;
		if (CheckIfEvenOrOdd(counter) == enOddOrEven::even)
			sum += counter;
	} while (counter < a);
	return sum; 
}
void PrintingResults(int a) {
	cout << "The sum of number is : "<<a << endl;
}
int main() {
	int Number = ReadingNumber();
	PrintingResults(SumOfEvenNumbers_UsingFor(Number));
	PrintingResults(SumOfEvenNumber_UsingDoWhile(Number));
	PrintingResults(SumOfEvenNumber_UsingWhile(Number));
}