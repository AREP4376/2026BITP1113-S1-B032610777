#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    int width, length, panArea, bigSlice = 0, smallSlice = 0;
    int bigLength, smallLength, bigWidth, smallWidth;
    double bigPrice = 0.0, smallPrice = 0.0;
    string cakeType;

    cout << "Enter cake type: ";
    getline(cin, cakeType);
    cout << "Enter width: ";
    cin >> width;
    cout << "Enter length: ";
    cin >> length;

    // Checks
    if (width < 1 || length < 1)
        cout << "Invalid measurement!" << endl;

    else
    {
        panArea = length * width;

        if (length < 2 || width < 2)
        {
            bigSlice = 0;
            smallSlice = panArea;
            bigPrice = 0.0;
            smallPrice = smallSlice * 0.5;
        }

        else
        {
            if (length % 2 == 1)
                bigLength = length - 1;
            else
                bigLength = length;

            if (width % 2 == 1)
                bigWidth = width - 1;
            else
                bigWidth = width;

            bigSlice = bigLength * bigWidth / 4;
            smallSlice = panArea;

            bigPrice = bigSlice * 0.9;
            smallPrice = smallSlice * 0.5;

        }

        // Receipt
        cout << setfill('=') << setw(45) << "" << endl;
        cout << "\t\tSummary" << endl;
        cout << "\tCake Type: " << cakeType << endl;
        cout << "\tPan dimension: " << length << " x " << width << endl;
        cout << setfill('-') << setw(45) << "" << endl;
        cout << fixed << setprecision(2);
        cout << left << setfill(' ') << setw(18) << "Small Slice" << setw(10) << smallSlice << "RM " << smallPrice << endl;
        cout << left << setfill(' ') << setw(18) << "Big Slice" << setw(10) << bigSlice << "RM " << bigPrice << endl;
        cout << setfill('=') << setw(45) << " " << endl;
    }

    return 0;
}