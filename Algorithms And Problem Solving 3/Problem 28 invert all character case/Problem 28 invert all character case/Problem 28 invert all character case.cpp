#include <string>
#include <iostream>
using namespace std;
string getstring() {
	string st;
	cout << "Enter your sentence" << endl;
	getline(cin, st);
	return st;
}

string invertCaseString(string word) {
	for (short i = 0; i < word.length(); i++) {
		
		word[i] = (isupper(word[i])) ? tolower(word[i]) : toupper(word[i]);
	}
	return word;
}
int main() {

	string word = getstring();
	cout << "before inversion\n" << word << endl;
	word = invertCaseString(word);
	cout << "\n after inversion : \n" << word << endl;
}