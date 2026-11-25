#include <iostream>
#include <cstdlib>
using namespace std;
enum enChoice { rock = 1 , scissor = 2 , paper = 3};
enum enWinner { user = 1 , computer = 2 , draw = 3 };
struct stCounters {
	int TotalRounds = 0;
	int TotalWins = 0;
	int TotalLoses = 0;
	int TotalDraws = 0;
	enChoice UserPick,PcPick ;
};



int ReadNumber(string message) {
	int number = 0; 
	cout << message << endl;
	cin >> number;
	return number;
}
enChoice Choice(int number) {
	switch (number) {
	case 1 : 
		return enChoice::rock;
	case 2: 
		return enChoice::scissor;
	case 3 : 
		return enChoice::paper;
	default:
		cout << "Wrong Value" << endl;
	}
	
}


int RandomNumber(int from, int to) {
	int number = 0;
	number = rand() % (to - from + 1) + from;
	return number;
}

enWinner Rules(enChoice UserPick , enChoice Computer) {
	if (Computer == UserPick)
		return enWinner::draw;
	switch (UserPick) {
	case enChoice::paper : 
		if (Computer == enChoice::scissor)
			return enWinner::computer;
		break;
	case enChoice::rock:
		if (Computer == enChoice::paper)
			return enWinner::computer;
		break;
	case enChoice::scissor:
		if (Computer == enChoice::rock)
			return enWinner::computer;
		break;
	}//if this loop ended it means none of the losing conditions happened so user won of draw, draw is above so its a win now. 
	return enWinner::user;


}

void PrintPicks(enChoice x) {
	if (x == enChoice::paper)
		cout<<"Paper"<<endl;
	if (x == enChoice::rock)
		cout<< "Rock"<<endl;
	if (x == enChoice::scissor)
		cout<< "Scissors"<<endl;
}

void TheResults(enWinner winner, stCounters& x) {
	if (winner == enWinner::computer){
		x.TotalLoses++;
		system("color 4F");
		cout << "Winner is : Computer"<<"\a" << endl;
	}
	if (winner == enWinner::user){
		x.TotalWins ++; 
		system("color 2F");
		cout << "Winner is : user" << endl;}
	if (winner == enWinner::draw){
		x.TotalDraws++;
		system("color E0");
		cout << "Winner is : [No Winner]" << endl;}
}

string TheFinalWinner(int totalwins, int totalloses, int totaldraws) {
	if (totalwins > totalloses)
		if (totalwins > totaldraws)
			return " Player1 ";
		else
			return " No Winner ";
	else
		if (totalloses > totaldraws)
			return " Computer ";
		else
			return " No Winner ";
}

void PrintAll(stCounters y) {
	cout << "\t\t\t------------- GameOver ------------- ! \n" << endl;
	
	cout << "\t\t\t Game Rounds :" << y.TotalRounds<<endl;
	cout << "\t\t\t Draw times : " << y.TotalDraws << endl;
	cout << "\t\t\t Player1 won times :" << y.TotalWins << endl;
	cout << "\t\t\t Computer won times : " << y.TotalLoses << endl;
	cout << "\t\t\t Final winner : "<< TheFinalWinner(y.TotalWins,y.TotalLoses,y.TotalDraws) << endl;
	
}

void TheGame(stCounters &x) {
	for (int i = 0; i < x.TotalRounds;  i++) {
		cout<<"\n\n------------Round ["<<i+1<<"]----------- \n"<<endl;
		x.UserPick = Choice(ReadNumber("Enter you choice :  [1] : rock [2] : scissor  [3] : paper"));

		x.PcPick = Choice(RandomNumber(1, 3));

		cout << "your pick : "; PrintPicks(x.UserPick);
		cout << "Computer pick : "; PrintPicks(x.PcPick);

		TheResults(Rules(x.UserPick, x.PcPick), x);
		
		
	}

	PrintAll(x);


}

void ResetScreen() {
	system("cls");
	system("color 0f");
}

void StartTheGame() {
	stCounters x;
	bool PlayAgain = false;
	do {
		ResetScreen();
		x.TotalRounds = ReadNumber("how rounds you want to play: ");

		TheGame(x);

		cout << "Do you want to play again : yes [1] , no [0] : " << endl;
		cin >> PlayAgain;
	} while (PlayAgain == true);
}
int main() {
	srand((unsigned)time(NULL));
	StartTheGame();
}