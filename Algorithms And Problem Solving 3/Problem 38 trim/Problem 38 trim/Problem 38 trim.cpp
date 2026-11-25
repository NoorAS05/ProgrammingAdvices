#include <string>
#include <iostream>
using namespace std;
string getString() {
	string s; 
	cout << "Enter your sentence" << endl;
	getline(cin, s);
	return s;
}
string TrimLeft(string word) {
	for (short i = 0; i < word.length(); i++) {
		if (word[i] != ' ') {
			return word.substr(i, word.length() - i);
		}

	}return "";
}
string TrimRight(string word) {
	for (short i = word.length() - 1; i >= 0; i--) {
		if (word[i] != ' ')
			return word.substr(0, i+1);
	}
	return "";
}
string Trim(string word) {
	return TrimLeft(TrimRight(word));
}
int main() {
	string word = "      Noor Abu-Sharkh      ";
	cout << "\nString     = " << word;
	cout << "\n\nTrim Left  = " << TrimLeft(word); 
	cout << "\nTrim Right = " << TrimRight(word);
	cout << "\nTrim       = " << Trim(word);


	return 0;
}