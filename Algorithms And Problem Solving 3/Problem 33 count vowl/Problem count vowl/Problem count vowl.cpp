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
	return (c == 'a') || (c == 'e')||(c == 'i')||(c == 'o')||(c == 'u');
}
short CountVowlsInString(string word) {
	short counter = 0;
	for (short i = 0; i < word.length(); i++) {
		if (IsVowl(word[i])) {
			counter++;
		}


	}
	return counter;
}
int main() {
	string word = getString();
	cout<<"\n\nNumber of vowls is : "<<CountVowlsInString(word);


}