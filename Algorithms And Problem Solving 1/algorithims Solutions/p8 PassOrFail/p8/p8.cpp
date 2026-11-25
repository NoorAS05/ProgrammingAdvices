#include <iostream>
using namespace std;
enum enPassOrFail {Pass = 1,fail = 0};
int reading() {
	int mark=0;
	cout << "Please enter a mark" << endl;
	cin >> mark;
	while (mark > 100 || mark < 0) {
		cout << "Invalid input! Please enter again : " << endl;
	}
	return mark;
}
enPassOrFail	PassOrFail(int x) {
	if (x >= 50) {
		return enPassOrFail::Pass;
	}
	else return enPassOrFail::fail;
}
void PrintingResults(enPassOrFail result) {
	if (result==Pass)
		cout << "you Passed" << endl;
	else cout << "you Failed" << endl;
}
int main() {
	PrintingResults(PassOrFail(reading()));
}