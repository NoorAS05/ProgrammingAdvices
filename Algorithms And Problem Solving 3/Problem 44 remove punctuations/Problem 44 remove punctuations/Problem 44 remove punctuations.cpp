#include <iostream>
#include <vector>
#include <string>
using namespace std;
string ReadString() {

	string temp;
	cout << "Enter string" << endl;
	getline(cin, temp);
	return temp;
}


string RemovePunctuations(string word) {

	string s2; 

	for (short i = 0; i < word.length();i++) {
		if (!ispunct(word[i])) {
			s2 += word[i];
		}
	}
	return s2;
}

int main() {
	cout << RemovePunctuations(ReadString()) << endl;
}