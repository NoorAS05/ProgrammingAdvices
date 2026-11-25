#include <iostream>
#include <cstdlib>
using namespace std;

enum enRandomThings { smallLetter = 0, CaptialLetter = 1, SpecialCharacter = 2, Digit = 3 };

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
	key += GenerateWord(enRandomThings::CaptialLetter, 4) + "-";
	key += GenerateWord(enRandomThings::CaptialLetter, 4) + "-";
	key += GenerateWord(enRandomThings::CaptialLetter, 4) + "-";
	key += GenerateWord(enRandomThings::CaptialLetter, 4);
	return key;
}

void GenerateKeys(short numberOfKeys) {
	for (int i = 1; i <= numberOfKeys; i++) {
		cout << "Key {" << i << "} : " << GenerateKey() << endl;
	}
}

void fillArrayWithKeys(string Arr[100], int length) {
	for (int i = 0; i < length; i++) {
		Arr[i] = GenerateKey();
	}
}

void MakeArrayOfKeys(string Arr[100], int &length) {
	cout << "Please enter the length of the Keys array" << endl;
	cin >> length;
	fillArrayWithKeys(Arr, length);
	
}
void PrintStringArrayElements(string arr[100], int length) {
	for (int i = 0; i < length; i++) {
		cout << "Array [" << i << "]: " << arr[i] << endl;
	}
}
int main() {
	srand((unsigned)time(NULL));
	int length = 0; 
	string Arr[100];

	MakeArrayOfKeys(Arr, length);

	PrintStringArrayElements(Arr, length);
}