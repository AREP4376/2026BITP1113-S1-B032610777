#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

int main()
{

	int number1, number2, userAnswer, result;
	char choice;

	do
	{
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
			{
				cout << "congratulations!" << endl;
				result = 0;
			}
			else
			{
				cout << "That's not the correct answer." << endl;
				result = 1;
			}
		} 
		while (result == 1);

		cout << "Do you want to continue?(Y/N): ";
		cin >> choice;
		cout << endl;
	} 
	while (choice == 'Y' || choice == 'y');

	return 0;
}