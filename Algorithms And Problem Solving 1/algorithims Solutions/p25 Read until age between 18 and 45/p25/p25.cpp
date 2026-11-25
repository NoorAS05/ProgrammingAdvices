#include <iostream>
using namespace std;
int ReadAge() {
	int age = 0;
	cout << "Please enter your age : " << endl;
	cin >> age;
	return age;
}
bool ValidateNumberInRange(int age, int from, int to) {
	return (age >= from && age <= to);
}
int ReadUntilAgeBetween(int from, int to) {
	int age = 0;
	do {
		age = ReadAge();
	} while (!ValidateNumberInRange(age, from, to));
	return age;
}
void PrintResults(int age) {
	cout <<"Valid Age" << endl;
}
int main() {
	PrintResults(ReadUntilAgeBetween(18, 45));
}