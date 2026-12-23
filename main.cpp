#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string studentName;
    double marks[3];
    const string subjects[3] = {"Programming", "ICT", "Mathematics"};
    double total = 0.0;

    cout << "===== Student Marks Calculator =====\n";
    cout << "Enter student name: ";
    getline(cin, studentName);

    for (int i = 0; i < 3; i++) {
        while (true) {
            cout << "Enter marks for " << subjects[i] << " (0-100): ";
            if (cin >> marks[i] && marks[i] >= 0 && marks[i] <= 100) {
                break;
            }
            cout << "Invalid input. Please enter a number from 0 to 100.\n";
            cin.clear();
            cin.ignore(10000, '\\n');
        }
        total += marks[i];
    }

    double average = total / 3.0;
    char grade;
    if (average >= 80) grade = 'A';
    else if (average >= 70) grade = 'B';
    else if (average >= 60) grade = 'C';
    else if (average >= 50) grade = 'D';
    else grade = 'F';

    cout << fixed << setprecision(2);
    cout << "\n----- Result Summary -----\n";
    cout << "Student: " << studentName << "\n";
    cout << "Total marks: " << total << " / 300\n";
    cout << "Average: " << average << "%\n";
    cout << "Grade: " << grade << "\n";
    cout << (average >= 50 ? "Status: Passed\n" : "Status: Needs improvement\n");
    return 0;
}
