#include <iostream>
using namespace std;
string ReadPassword() {
	string password="";
	cout << "Please enter a 3-letter password" << endl;
	cin >> password;
	return password;
}
bool GuessPassword(string OriginalPassword) {
	string word;
	int counter = 0;
	for (int i = 65; i <= 90; i++) {
		for (int b = 65; b <= 90; b++) {
			for (int a = 65; a <= 90; a++) {
				counter++;
				word = word + char(i);
				word = word + char(b);
				word = word + char(a);
				cout << "Trial [" << counter << "] : " << word << endl;
				if (word == OriginalPassword) {
					cout << "Password is " << word << "\n found after " << counter << " trial(s)" << endl;
					return true;
				}
				word = "";
			}
		}
	}
	return false; 
}
int main() {
	GuessPassword(ReadPassword());
}