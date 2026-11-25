#include <iostream>
using namespace std;

void PrintAllLettersFromAAAtoZZZ() {
	string word; 
	for (int i = 65; i <= 90; i++) {
		for (int b = 65; b <= 90; b++) {
			for (int a = 65; a <= 90; a++) {
				word = word + char(i);
				word = word + char(b);
				word = word + char(a);
				cout << word << endl;
				word = "";
			}
		}
	}
}
int main() {
	PrintAllLettersFromAAAtoZZZ();
}