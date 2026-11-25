#include <iostream>
#include <string>
using namespace std;
int ReadNumber(string message) {
	int number;
	cout << message << endl;
	cin >> number;
	return number;
}
int SumNumbers(){
	int sum = 0;
	int number = 0, counter = 1;
	do {
		number = ReadNumber("Please enter number " + to_string(counter)+" : ");
		if (number == -99)
			break;
		else
			sum += number; 
		counter++;
	} while (number != -99);
	return sum;
}

int main() {
	cout << SumNumbers() << endl;
}