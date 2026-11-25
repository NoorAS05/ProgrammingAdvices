#include <iostream>
using namespace std;
int ReadingNumberInRange(int from, int to) {
	int mark;
	 do {
		cout << "Please enter mark between 0-100" << endl;
		cin >> mark;
	}while (mark < 0 || mark>100);
	return mark;
}
char Grading(int mark) {
	if (mark >= 90)
		return 'A';
	else if (mark >= 80)
		return 'B';
	else if (mark >= 70)
		return 'C';
	else if (mark >= 60)
		return 'D';
	else if (mark > 50)
		return 'E';
	else if (mark <= 50)
		return 'F';
}


int main() {
	cout << "The Result : " << Grading(ReadingNumberInRange(0, 100)) << endl;;
}