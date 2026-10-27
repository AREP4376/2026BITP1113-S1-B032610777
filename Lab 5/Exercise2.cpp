#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

int main()
{
	int number1, number2, userAnswer;
	char choice;

	do
	{
		srand(time(0));
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;

		cout << "what is the answer of " << number1 << " x " << number2 << " ? : ";
		cin >> userAnswer;

		//check asnwer
		int actualAnswer = number1 * number2;
		if (userAnswer == actualAnswer)
			cout << "congratulations!" << endl;
		else
			cout << "The correct answer is " << actualAnswer << endl;
		cout << "Do you want to continue?(Y/N): ";
		cin >> choice;
		cout << endl;
	} 
	while (choice == 'Y' || choice == 'y');

	return 0;

}