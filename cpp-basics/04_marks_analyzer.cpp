#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const int MAX_SUBJECTS = 20;
    int subjects, gpaScale;
    string names[MAX_SUBJECTS];
    double maxMarks[MAX_SUBJECTS], marks[MAX_SUBJECTS], percentages[MAX_SUBJECTS];
    double totalObtained = 0, totalPossible = 0;
    int highIndex = 0, lowIndex = 0;

    cout << "=== University Marks & CGPA Analyzer ===\n";
    cout << "How many subjects (1-" << MAX_SUBJECTS << ")? ";
    cin >> subjects;

    while (subjects < 1 || subjects > MAX_SUBJECTS) {
        cout << "Invalid count! Enter a number between 1 and " << MAX_SUBJECTS << ": ";
        cin >> subjects;
    }

    cout << "Is your CGPA out of 4 or 5? ";
    cin >> gpaScale;

    while (gpaScale != 4 && gpaScale != 5) {
        cout << "Invalid scale! Please enter 4 or 5: ";
        cin >> gpaScale;
    }

    for (int i = 0; i < subjects; i++) {
        cin.ignore(1000, '\n');
        cout << "\nEnter name of Subject " << i + 1 << ": ";
        getline(cin, names[i]);

        cout << "Enter total marks for " << names[i] << " (e.g., 100, 150, 200): ";
        cin >> maxMarks[i];

        while (maxMarks[i] <= 0) {
            cout << "Invalid total marks! Enter a positive number: ";
            cin >> maxMarks[i];
        }

        cout << "Enter obtained marks (0-" << maxMarks[i] << "): ";
        cin >> marks[i];

        while (marks[i] < 0 || marks[i] > maxMarks[i]) {
            cout << "Invalid marks! Enter a value between 0 and " << maxMarks[i] << ": ";
            cin >> marks[i];
        }

        percentages[i] = (marks[i] / maxMarks[i]) * 100.0;
        totalObtained += marks[i];
        totalPossible += maxMarks[i];

        if (i > 0) {
            if (percentages[i] > percentages[highIndex]) highIndex = i;
            if (percentages[i] < percentages[lowIndex]) lowIndex = i;
        }
    }

    double overallPercent = (totalObtained / totalPossible) * 100.0;
    double cgpa = (overallPercent / 100.0) * gpaScale;
    char grade;

    if (overallPercent >= 85) grade = 'A';
    else if (overallPercent >= 70) grade = 'B';
    else if (overallPercent >= 55) grade = 'C';
    else if (overallPercent >= 40) grade = 'D';
    else grade = 'F';

    cout << fixed << setprecision(2);
    cout << "\n--- Summary Report ---\n";
    cout << "Subjects       : " << subjects << endl;
    cout << "Total Marks    : " << totalObtained << " / " << totalPossible << endl;
    cout << "Percentage     : " << overallPercent << "%\n";
    cout << "Estimated CGPA : " << cgpa << " / " << gpaScale << ".00\n";
    cout << "Highest        : " << names[highIndex] << " (" << marks[highIndex]
         << "/" << maxMarks[highIndex] << " - " << percentages[highIndex] << "%)\n";
    cout << "Lowest         : " << names[lowIndex] << " (" << marks[lowIndex]
         << "/" << maxMarks[lowIndex] << " - " << percentages[lowIndex] << "%)\n";
    cout << "Final Grade    : " << grade << endl;

    return 0;
}
