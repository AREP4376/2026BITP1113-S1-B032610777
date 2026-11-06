#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void Banner()
{
	cout << "Find average for 5 scores." << endl;
	cout << setfill('-') << setw(30) << " " << endl;
	cout << setw(30) << " " << endl;

	return;
}

double FirstGrade()
{
	double Grade;
	bool status;

	do
	{
		cout << "Enter your 1st grade: ";
		cin >> Grade;

		if (Grade >= 0 && Grade <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Grade;
}

double SecondGrade()
{
	double Grade;
	bool status;

	do
	{
		cout << "Enter your 2nd grade: ";
		cin >> Grade;

		if (Grade >= 0 && Grade <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Grade;
}

double ThirdGrade()
{
	double Grade;
	bool status;

	do
	{
		cout << "Enter your 3rd grade: ";
		cin >> Grade;

		if (Grade >= 0 && Grade <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Grade;
}

double FourthGrade()
{
	double Grade;
	bool status;

	do
	{
		cout << "Enter your 4th grade: ";
		cin >> Grade;
		

		if (Grade >= 0 && Grade <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Grade;
}

double FifthGrade()
{
	double Grade;
	bool status;

	do
	{
		cout << "Enter your 5th grade: ";
		cin >> Grade;

		if (Grade >= 0 && Grade <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Grade;
}

double ComputeAverage(double g1, double g2, double g3, double g4, double g5) 
{
	double result = (g1 + g2 + g3 + g4 + g5) / 5;
	return result;
}

void Result(double avg)
{
	cout << setfill('=') << setw(30) << " " << endl;
	cout << "Your average mark is " << avg << endl;
	return;
}

char Grade(double avg)
{
	if (avg >= 80 && avg <= 100)
		return 'A';
	else if (avg >= 65 && avg <= 79)
		return 'B';
	else if (avg >= 50 && avg <= 64)
		return 'C';
	else if (avg >= 40 && avg <= 49)
		return 'D';
	else
		return 'F';
}

int main()
{
	char GradeChar;

	Banner();

	double g1 = FirstGrade();
	double g2 = SecondGrade();
	double g3 = ThirdGrade();
	double g4 = FourthGrade();
	double g5 = FifthGrade();

	double AvgGrade = ComputeAverage(g1, g2, g3, g4, g5);

	Result(AvgGrade);

	GradeChar = Grade(AvgGrade);
	cout << "The averave grade is " << GradeChar << endl;
	cout << setfill('=') << setw(30) << " " << endl;


	return 0;
}