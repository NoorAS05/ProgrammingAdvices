#include <iostream>
#include <cstdlib>
using namespace std;
int RandomThings(int from, int to) {
	int random = rand() % (to - from + 1) + from;
	return random; 
}

enum enRandomThings { smallLetter = 0, CaptialLetter = 1, SpecialCharacter = 2, Digit = 3 };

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

int main() {
	srand((unsigned)time(NULL));
	
	cout << PrintRandomStuff(enRandomThings::smallLetter) << endl;
	cout << PrintRandomStuff(enRandomThings::CaptialLetter) << endl;
	cout << PrintRandomStuff(enRandomThings::SpecialCharacter) << endl;
	cout << PrintRandomStuff(enRandomThings::Digit) << endl;
	return 0;  
}