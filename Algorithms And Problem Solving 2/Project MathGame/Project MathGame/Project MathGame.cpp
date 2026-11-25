#include <iostream>
#include <cstdlib>
using namespace std;
enum enQuestionLevel {easy = 1 , medium = 2 , hard = 3 , mix = 4};
enum enOperationType {sub = 1 , add = 2 , mul = 3 , div =4 , mix = 5};
enum enResult {correct = 1 , wrong = 2};

	struct stCounters {
	short totalRounds = 0;
	short totalWins = 0; 
	short totalLoses = 0;
	short FirstNumber = 0;
	short SecondNumber = 0;
	short Results = 0; 
	short UserInput = 0; 
	enOperationType Operation;
	enOperationType tempOperation;
	enQuestionLevel Level; 
};

int ReadNumberInRange(string message , int from , int to) {
	int number = 0;
	do {
		cout << message << endl;
		cin >> number;
		
	} while (number < from || number > to);
	return number;
}
int randomNumber(int from , int to) {
	int random = 0;
	random = rand() % (to - from + 1) + from;
	return random; 
}
int SimpleCalculator(enOperationType Operation, int num1, int num2) {
	switch (Operation) {
	case enOperationType::sub:
		return num1 - num2;

	case enOperationType::add:
		return num1 + num2;
	case enOperationType::div:
		return num1 / num2;
	case enOperationType::mul:
		return num1 * num2;
	default:
		return num1 + num2;
	}
}
enOperationType ConvertNumbertoOPtype(int OperationNumber) {
	if (OperationNumber == 5)
		return (enOperationType)randomNumber(1, 3);
	else 
		return enOperationType(OperationNumber);
}
char printOperationType(enOperationType x) {
	switch (x) {
	case enOperationType::add:
		return '+';
	case enOperationType::div:
		return '/';
	case enOperationType::mul:
		return '*';
	case enOperationType::sub:
		return '-';
	}
}



bool validation(int Userinput, int num1, int num2 , stCounters y) {
	return Userinput == SimpleCalculator(y.Operation , num1 , num2);
}
void Results(stCounters& x) {

	if (validation(x.UserInput, x.FirstNumber , x.SecondNumber, x)) {
		system("color 2F");
		x.totalWins ++; 
		cout << "Correct!" << endl;
	}
	else { 
		x.totalLoses++;
		system("color 4F");
		cout << "Incorrect :(" << "\a" << endl;
	}
}
void PrintQuestion(stCounters x) {
	 
	
	cout << "\n\n" << x.FirstNumber << endl;
	cout << x.SecondNumber << "\t" << printOperationType(x.Operation);
	cout << "___________________";
	cin >> x.UserInput;\
		
	x.Results = SimpleCalculator(x.Operation, x.FirstNumber, x.SecondNumber);
	Results(x);
	 }
void Question(stCounters x) {
	
}

void ResetScreen() {
	system("cls");
	system("color 0f");
}

void StartGame() {
	stCounters x; 
	bool PlayAgain = false; 
	do {
		ResetScreen();
		
		x.totalRounds = ReadNumberInRange("How many questions do you want? ", 1, 100);
		
		x.Level = (enQuestionLevel)ReadNumberInRange("Choose the level : 1 easy 2 medium 3 hard 4 mix", 1, 4);

		x.Operation = ConvertNumbertoOPtype(ReadNumberInRange("Choose the level : 1 add 2 sub 3 div 4 multi 5 mix", 1, 4));
		for (int i = 1; i <= x.totalRounds; i++) {
			if (x.Operation == enOperationType::mix) {
				x.tempOperation = ConvertNumbertoOPtype(randomNumber(1, 4));
			}
			cout << "Question [" << i << "] : \n" << endl;

			PrintQuestion(x);
			
		}
		cout << "do you want to play again ? [0] no [1] yes! : ";
		cin >> PlayAgain;

	} while (PlayAgain == true);
}



int main() {
	srand((unsigned)time(NULL));
	
	

}