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

	//displaying the result
	cout<<"A "<<CakeLength<<" x "<<CakeWidth<<" pan can hold "<<SmallSliceCount<<" small "<< CakeType<<" or "<<BigSliceCount<<" big"<<CakeType<<endl;
	cout << fixed << setprecision(2);
	cout << "The price for a pan of small slices " << CakeType << ": RM" << SmallSlicePrice << endl;
	cout << "The price for a pan of big slices " << CakeType << ": RM" << BigSlicePrice << endl;


	return 0;
}