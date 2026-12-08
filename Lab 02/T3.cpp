
/*
Name: Fatima Tuz Zahra
Roll No: 2026-SE-04
Date: 08-12-2026
Lab: 02
Task: T3 - Bug Hunt
*/

#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18; // Bug 1: Variable name cannot start with a digit.
    char grade = 'B';
    double cgpa = 3.45; // Bug 2: Use double for decimal values.
    // Bug 3: Removed PASS_MARKS = 40 because it is a constant.

    int semester = 1; // Bug 5: Semester variable was missing.

    cout << "Quiz 1     : " << quiz1 << endl; // Bug 4: Correct quiz variable name.
    cout << "Grade      : " << grade << endl;
    cout << "CGPA       : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    cout << "Semester   : " << semester << endl;

    return 0;
}
    
