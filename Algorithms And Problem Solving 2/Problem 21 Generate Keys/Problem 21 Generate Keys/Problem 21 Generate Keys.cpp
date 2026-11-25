#include <iostream>
#include <cstdlib>
using namespace std;

enum enRandomThings { smallLetter = 0, CaptialLetter = 1, SpecialCharacter = 2, Digit = 3 };

short ReadANumber(string message) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;
	} while (number < 0);
	return number; 
}

int RandomThings(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random;
}

char PrintRandomStuff(enRandomThings enCharType) {

	switch (enCharType) {
	case enRandomThings::smallLetter:
		return char(RandomThings(97, 122));
		break;
	case enRandomThings::CaptialLetter:

		return char(RandomThings(65, 90));
		break;

	case enRandomThings::SpecialCharacter:
		return char(RandomThings(33, 38));
		break;

	case enRandomThings::Digit:
		return char(RandomThings(48, 57));
		break;

	}

}

string GenerateWord(enRandomThings enCharType, short length) {
	string key = "";
	for (int i = 0; i < length; i++) {
		key += PrintRandomStuff(enCharType);
	}return key;
}

string GenerateKey() {
	string key = "";
	key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
	key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
	key += GenerateWord(enRandomThings::CaptialLetter, 5) + "-";
	key += GenerateWord(enRandomThings::CaptialLetter, 5);
	return key; 
}

void GenerateKeys(short numberOfKeys) {
	for (int i = 1; i <= numberOfKeys; i++) {
		cout << "Key {" << i << "} : " << GenerateKey() << endl;
	}
}

int main() {
	srand((unsigned)time(NULL));
	GenerateKeys(ReadANumber("Please enter the number of keys you want to generate "));
}