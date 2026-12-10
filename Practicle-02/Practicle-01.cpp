#include <iostream>
#include <string>

using namespace std;

class Student
{
private:
    int rollNumber;
    string name;
    string course;
    int admissionYear;

public:

    // Function to input student data
    void inputDetails()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNumber;
        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Course: ";
        getline(cin, course);

        cout << "Enter Admission Year: ";
        cin >> admissionYear;

        cout << "---------------------\n";
    }

    // Function to display student data
    void displayDetails() const
    {
        cout << "Roll Number: " << rollNumber << "\n";
        cout << "Name: " << name << "\n";
        cout << "Course: " << course << "\n";
        cout << "Admission Year: " << admissionYear << "\n";

        cout << "---------------------\n";
    }

    // Function to get Roll Number
    int getRollNumber() const
    {
        return rollNumber;
    }
};

