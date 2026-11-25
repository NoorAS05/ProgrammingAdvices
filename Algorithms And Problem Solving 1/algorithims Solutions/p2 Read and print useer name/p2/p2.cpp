#include <iostream>
#include <string>
using namespace std;
string ReadingName() {
	string name;
	cout << "Please enter your name : " << endl;
	getline(cin, name);
	return name;
}
void PrintingName(string name) {
	cout << "Your name is : "<<name << endl;
}
int main() {
	PrintingName(ReadingName());
}