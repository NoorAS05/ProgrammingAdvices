#include <iostream>
using namespace std;
int ReadingNumber() {
	int age = 0;
	cout << "Please enter your age: " << endl;
	cin >> age; 
	return age;
}
bool ValidateNumberInRange(int age,int from,  int to) {
	return (age >= from && age <= to);
}
void PrintingResults(int age) {
	if (ValidateNumberInRange(age, 18, 45))
		cout << "Valid age" << endl;
	else
		cout << "Invalid age" << endl;
}
int main(){
	PrintingResults(ReadingNumber());
}