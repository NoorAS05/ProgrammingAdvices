#include <iostream>
using namespace std;
void ReadingNumbers(int &num1,int &num2) {
	cout << "Please enter number 1: " << endl;
	cin >> num1; 
	cout << "Please enter number 2: " << endl;
	cin >> num2; 
}
float CalculateTheArea(int num1, int num2) {
	return num1 * num2; 
}
void PrintingArea(float x) {
	cout << "The Area : " <<x<< endl;

}
int main() {
	int num1 = 0, num2 = 0;
	ReadingNumbers(num1, num2);
	PrintingArea(CalculateTheArea(num1, num2));
}