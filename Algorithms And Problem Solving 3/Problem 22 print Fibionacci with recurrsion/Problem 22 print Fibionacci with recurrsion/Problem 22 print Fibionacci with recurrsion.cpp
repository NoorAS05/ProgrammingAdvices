#include <iostream>
using namespace std;
void PrintfabionacciUsingLoop(short number, int counter1,int counter2) {
	int temp=counter1+counter2;
	if (number > 0) {
		cout << temp << "\t";
		counter2 = counter2;
		counter1 = temp;
		
		temp = 0;
		PrintfabionacciUsingLoop(number - 1, counter1, counter2);
	}

	
}
int main() {
	PrintfabionacciUsingLoop(10,0,1);
}