#include <iostream>
#include <string>
using namespace std;
string ReadText() {
	string Text;
	cout << "Please enter a word" << endl;
	getline(cin, Text);
	return Text; 
}
string EncryptionFunction(string text, int EncryptionKey) {

	for (int i = 0; i <= text.length(); i++) {
		text[i] = char((int)text[i] + EncryptionKey);
	}

	return text; 
}
string DecryptionFunction(string text, int EncryptionKey) {
	
	for (int i = 0; i <= text.length(); i++) {
		text[i] = char((int)text[i] - EncryptionKey);
	}
	
	return text;
}
int main() {
	const short EncryptionKey = 2; //This is the Key
	string text = ReadText();
	string TextAfterEncryption = EncryptionFunction(text, EncryptionKey);
	string TextAfterDecryption = DecryptionFunction(TextAfterEncryption, EncryptionKey);
	
	cout << endl << "The Original text : " << text << endl;
	cout << endl << "The text after encryption : " << TextAfterEncryption << endl;
	cout << endl <<"The text after decryption : " << TextAfterDecryption << endl;
}