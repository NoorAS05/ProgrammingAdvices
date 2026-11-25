#include <iostream>
#include <string>
using namespace std;
int ReadingAnumber() {
	int x;
	cout << "Please enter a number :" << endl;
	cin >> x;
	return x;
}
float CalculateHalfNumber(int x) {
	return (float)x / 2;
}
void PrintingANumber(int num) {
	string results = "The half of " + to_string(num) + " is " + to_string(CalculateHalfNumber(num));
	cout << results;
}
int main() {
	PrintingANumber(ReadingAnumber());


}