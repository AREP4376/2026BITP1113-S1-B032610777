#include <iostream>
using namespace std;

int main() {
    const int GRADES = 5;
    int students[GRADES];
    char grade = 'A';

    for (int i = 0; i < GRADES; i++) {
        cout << "Enter number of grade " << grade << " students: ";
        cin >> students[i];
        grade++;
    }


    grade = 'A';
    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";
    for (int i = 0; i < GRADES; i++) {
        cout << "Grade " << grade << " | ";
        for (int star = 0; star < students[i]; star++) {
            cout << "* ";
        }
        cout << students[i] << endl;
        grade++;
    }
    return 0;
}