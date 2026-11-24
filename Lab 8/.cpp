#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

//compilation of header for functions
void AskStartingSize(int& SS);
void AskApproxBirth(int& AB);
void AskApproxDeath(int& AD);
void AskProjYear(int& PY);
void CalcRates(int SS, int AB, int AD, double& BR, double& DR);

int main() {

    int StartingSize, ApproxBirth, ApproxDeath, ProjYear, NewPopulation;
    double BirthRate, DeathRate;

    AskStartingSize(StartingSize);
    AskApproxBirth(ApproxBirth);
    AskApproxDeath(ApproxDeath);
    AskProjYear(ProjYear);

    for (int i = 1; i <= ProjYear; i++) {
        CalcRates(StartingSize, ApproxBirth, ApproxDeath, BirthRate, DeathRate);
        NewPopulation = StartingSize * (1 + BirthRate) * (1 - DeathRate);

        cout << "Projected population for Year " << i << " is " << NewPopulation << endl;

        StartingSize = NewPopulation;
    }

    return 0;
}

//function minta startize size population
void AskStartingSize(int& SS) {
    do {
        cout << "Enter size of a population (Minimum 2): ";
        cin >> SS;

        if (SS < 2)
            cout << "Invalid Population." << endl;
    } while (SS < 2);
}

//function untuk minta approximate birth
void AskApproxBirth(int& AB) {
    cout << "Enter approximate number of births (Annually): ";
    cin >> AB;
}

//function untuk minta approximate death
void AskApproxDeath(int& AD) {
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> AD;
}

//function untuk minta projected year
void AskProjYear(int& PY) {
    do {
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> PY;

        if (PY < 1)
            cout << "Invalid Year." << endl;
    } while (PY < 1);
}

//function untuk kira birth and death rate
void CalcRates(int SS, int AB, int AD, double& BR, double& DR) {
    BR = static_cast<double>(AB) / SS;//ini dugunakan untuk tukar data type tapi data still relevant
    DR = static_cast<double>(AD) / SS;
}