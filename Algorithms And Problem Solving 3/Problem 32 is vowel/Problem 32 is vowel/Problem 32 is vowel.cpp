#include <iostream>
#include <string>
using namespace std;
char readChar() {
	char a; 
	cout << "Enter a char" << endl;
	cin >> a;
	return a;
}
bool IsVowl(char c1){
	c1 = tolower(c1);
	return (c1 == 'a')|| (c1 == 'u')|| (c1 == 'i')|| (c1 == 'o')|| (c1 == 'e');
}

int main() {
	char c = readChar();
	if (IsVowl(c)) {
		cout << "yes " << c << " is a vowl letter" << endl;
	}
	else
		cout << "No" << c << " is not a vowl letter" << endl;
}