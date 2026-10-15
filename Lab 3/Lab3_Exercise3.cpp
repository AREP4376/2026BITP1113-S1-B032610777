x#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std;

int  main()
{

	double CoeffA, CoeffB, CoeffC;

	cout << setfill('=') << setw(40) << " " << endl;
	cout << "\tROOTS CALCULATOR" << endl;
	cout << "Enter Co-efficient A: ";
	cin >> CoeffA;
	cout << "Enter Co-efficient B: ";
	cin >> CoeffB;
	cout << "Enter Co-efficient C: ";
	cin >> CoeffC;
	cout << setw(40) << " " << endl;


	//calculation display of X1 and X2
	double D = (-CoeffB + sqrt(pow(CoeffB, 2) - 4 * CoeffA * CoeffC)) / (2 * CoeffA);
	cout << "The value for D is " << D << endl;
	cout << setw(40) << "\n\n ";

	return 0;
}