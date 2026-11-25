#include <iostream>
#include <string>
using namespace std;
string getstring() {
	string st;
	cout << "Enter your sentence" << endl;
	getline(cin, st);
	return st;
}
void PrintFirstLetterOfEachword(string word) {
	bool firstletter = true;
	cout << "First letter of string is " << endl;
	for (short i = 0; i < word.length(); i++) {
		if (word[i] != ' '&&firstletter) {
			cout << word[i] << endl;
		}
		firstletter = (word[i] == ' ') ? true : false;
	}
}
int main() {
	
	PrintFirstLetterOfEachword(getstring());
}