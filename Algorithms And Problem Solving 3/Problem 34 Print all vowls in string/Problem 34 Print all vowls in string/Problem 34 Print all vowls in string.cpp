#include <string>
#include <iostream>
using namespace std;
string getString() {
	string word;
	cout << "enter sentence" << endl;
	getline(cin, word);
	return word;
}
bool IsVowl(char c) {
	c = tolower(c);
	return (c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u');
}
void PrintAllVowlsInString(string word) {
	cout << "The vowls in the string : " << endl;
	for (short i = 0; i < word.length(); i++) {
		if (IsVowl(word[i])) {
			cout << word[i] << "\t";
		}


	}
	
}
int main() {
	string word = getString();
	PrintAllVowlsInString(word);


}