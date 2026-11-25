#include <iostream>
#include <string>
using namespace std;

char ReadChar() {
	char c; 
	cout << "Enter char" << endl;
	cin >> c;
	return c;
}
char invertCaseString(char word) {
	
	return (isupper(word)) ? tolower(word) : toupper(word);
}
int main() {
	
	char b = ReadChar();
	cout << "\nBefore conversion : \n" << b;
	b = invertCaseString(b);
	cout << "\n\nAfter converse" << endl;
	cout << b << endl;
}