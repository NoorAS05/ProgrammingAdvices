#include <iostream>
#include <string>
using namespace std;
string getstring() {
	string st;
	cout << "Enter your sentence" << endl;
	getline(cin, st);
	return st;
}
void UpperFirstLetterOfEachword(string word) {
	bool firstletter = true;
	cout << "\nUpper first letter of each word: " << endl;
	for (short i = 0; i < word.length(); i++) {
		if (word[i] != ' ' && firstletter) {
			word[i]= toupper(word[i]);
			
		}
		firstletter = (word[i] == ' ') ? true : false;
	}
	cout << word << endl;
}
int main() {

	UpperFirstLetterOfEachword(getstring());
}