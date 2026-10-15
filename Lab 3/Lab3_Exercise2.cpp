#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const double BigPrice = 0.90, SmallPrice = 0.50;

int main()
{

	string CakeType;
	double CakeWidth, CakeLength, PanArea, BigSlicePrice, SmallSlicePrice;
	int BigSliceCount, SmallSliceCount;

	cout << "Enter the cake type: ";
	getline(cin, CakeType);

	cout << "Enter the length of pan in inches: ";
	cin >> CakeLength;
	cout << "Enter the width of pan in inches: ";
	cin >> CakeWidth;

	//pengiraan and initialization and setup
	PanArea = CakeWidth * CakeLength;
	SmallSliceCount = PanArea;
	BigSliceCount = PanArea / 4;
	SmallSlicePrice = SmallSliceCount * SmallPrice;
	BigSlicePrice = BigSliceCount * BigPrice;

	//displaying the receipt
	cout << setfill('-') << setw(55) << " " << endl;
	cout << "\t\tSUMMARY" << endl;
	cout << "\tCake Type: " << CakeType << endl;
	cout << "\tPan dimension: " << CakeLength << " x " << CakeWidth << endl;
	cout << setw(55) << " " << endl;
	cout << left << setfill(' ') << setw(15) << "Type" << setw(28) << "Number of slices" << setw(10) << "Price" << endl;
	cout << setfill('-') << setw(55) << " " << endl;
	cout << fixed << setprecision(2);
	cout << left << setfill(' ') << setw(15) << "Small Slice" << right << setw(18) << SmallSliceCount << setw(10) << "RM" << SmallSlicePrice << endl;
	cout << left << setfill(' ') << setw(15) << "Big Slice" << right << setw(18) << BigSliceCount << setw(10) << "RM" << BigSlicePrice << endl;
	cout << setfill('=') << setw(55) << " " << endl;
	cout << "\tTHANK YOU, DEAR CUSTOMER!" << endl;
	cout << setw(55) << " " << endl;

	return 0;
}