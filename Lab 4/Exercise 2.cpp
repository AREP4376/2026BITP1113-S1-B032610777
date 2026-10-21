#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main()
{

    int length;

    cout << "Enter the rejected length(cm): ";
    cin >> length;

    //checks
    if (length > 0)
    {
        if (length > 70)
            cout << "Recycle to community." << endl;
        else if (length > 50 && length <= 70)
            cout << "Open selling." << endl;
        else if (length > 30 && length <= 50)
            cout << "Repair material." << endl;
        else
            cout << "Approved to export." << endl;
    }

    else
        cout << "Invalid length!" << endl;


    return 0;
}