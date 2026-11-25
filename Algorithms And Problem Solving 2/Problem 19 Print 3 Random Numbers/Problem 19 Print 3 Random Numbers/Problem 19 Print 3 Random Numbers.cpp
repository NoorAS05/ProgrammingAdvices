#include <iostream>
using namespace std;
int RandomNumber(int from, int TO) {
	int random = rand() % (TO - from + 1) + from;
	return random; 
}

int main() {
	srand((unsigned)time(NULL));
	cout << RandomNumber(1, 3) << endl;
	cout << RandomNumber(1, 10) << endl;
	cout << RandomNumber(1, 10) << endl;
}