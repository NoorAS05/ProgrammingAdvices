#include <iostream>
using namespace std;
void PrintHeader() {
	cout << "\n\n\t\t Multiplication Table from 1 to 10\n" << endl;
	for (int i = 1; i <= 10; i++) {
		cout << "       " << i;
	}
	cout << "\n__________________________________________________________________________\n";
}
string ColumnSeprator(int i) {
	if (i < 10)
		return "    |";
	else
		return "   |";
}
void PrintingTable() {
	PrintHeader();
	for (int i = 1; i <= 10; i++) {
		cout << i << ColumnSeprator(i);
		for (int j = 1; j <= 10; j++) {
			cout <<"   " << i * j << "\t";
		}
		cout << endl;
	}
}

int main() {
	PrintingTable();
}