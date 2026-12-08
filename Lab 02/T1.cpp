
/*
Name: Fatima Tuz Zahra
Roll No: 2026-SE-04
Date : 08-12-2026
Lab: 02
Task: T1 - Student Record Card
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string fullName, rollNo;
    int age;
    double cgpa;
    char section;

    cout << "Enter full name: ";
    getline(cin, fullName);

    cout << "Enter roll no: ";
    cin >> rollNo;

    cout << "Enter age: ";
    cin >> age;

    cout << "Enter CGPA: ";
    cin >> cgpa;

    cout << "Enter section: ";
    cin >> section;

    cout << endl;

    cout << "========== STUDENT RECORD ==========" << endl;
    cout << "Name\t\t: " << fullName << endl;
    cout << "Roll No\t\t: " << rollNo << endl;
    cout << "Age\t\t: " << age << endl;
    cout << "CGPA\t\t: " << cgpa << endl;
    cout << "Section\t\t: " << section << endl;

    cout << "====================================" << endl;

    return 0;
}
    
