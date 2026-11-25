#include <iostream>
using namespace std;
void PrintingFromAtoZ() {
	char x = 'A';
	while(x<='Z') {
		cout << x << endl;
		x++;
	}
}
int main() {
	PrintingFromAtoZ();
}