#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	int multiplier, multiplicand, i;

	cout << "Set the maximum multiplier: ";
	cin >> multiplier;
	cout << "Set the multiplicand: ";
	cin >> multiplicand;
	cout << endl;

	cout << setfill('-') << setw(35) << " " << endl;
	cout << multiplicand << " Times Table" << endl;
	cout << setw(35) << " " << endl;

	for (i = 1; i <= multiplier; i++)
	{
		cout << i << " x " << multiplicand << " = " << i * multiplicand << endl;
	}

	return 0;
}