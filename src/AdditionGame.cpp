#include <iostream>
#include <ctime>

using namespace std;

int main() {

	srand(static_cast<unsigned int>(time(nullptr)));
	int randomnumber1 = rand() % 10; // random number one
	int randomnumber2 = rand() % 10; // random number two
	int randomnumber3 = rand() % 10; // random number three
	int randomnumber4 = rand() % 10;// random number four
	int randomnumber5 = rand() % 10; // random number five
	int randomnumber6 = rand() % 10; // random number six

	
	cout << "Welcome young Mathsmaster!!!!  This is a fun addition game" << endl << endl;
	cout << "Please answer the following fun questions.........\n";

	int score = 0; 

	int answer;
	cout << "Question 1... drum roll please..... What is " << randomnumber1 << " + " << randomnumber2 << " ?\n";
	cin >> answer;

	if (answer == (randomnumber1 + randomnumber2)) {
		cout << "Woop woop Clever Clogs, you only went and did it!!!!!\n";
		score++;
	}
	else {
		cout << "Oopsy daisy der brain!!  The actual answer is...." << (randomnumber1 + randomnumber2) << ".\n";
	}

	cout << "Question 2... Concentrate hard now..... What is " << randomnumber3 << " + " << randomnumber4 << "?\n";
	cin >> answer;

	if (answer == (randomnumber3 + randomnumber4)) {
		cout << "Wowsers you are on fire!!!!!\n";
		score++;
	}
	else {
		cout << "Oh dear, lost our brain somewhere today did we???!!!!\n";
		cout << "The answer is ..... wait for it........." << (randomnumber3 + randomnumber4) << "!!!!\n";
	}

	cout << "Question 3... the Grand Finale...last chance saloon.. What is " << randomnumber5 << " + " << randomnumber6 << "?\n";
	cin >> answer;

	if (answer == (randomnumber5 + randomnumber6)) {
		cout << "Woo hoooooooooo, you are truly amaze-balls!!!!!\n";
		score++;
	}
	else {
		cout << "Oh dear, never mind, back to school for you!!!  The answer is...." << (randomnumber5 + randomnumber6) << ".\n";
	}

	cout << "And your final score is " << score << " out of 3!!!!! \n";
	cout << "Wanna play again?????!!!!!!";

	return 0;

}