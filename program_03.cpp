#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    string division;
    string department; 
    string year;       
    float marks;
    string email;
    string phoneNo;

public:
    void setDetails(string n, int r, string div, string dept, string yr, float m, string e, string p) {
        name = n;
        rollNumber = r;
        division = div;
        department = dept;
        year = yr;
        marks = m;
        email = e;
        phoneNo = p;
    }

    void printStudent() {
        cout << "\n-----------------------------\n";
        cout << "     STUDENT DETAILS         \n";
        cout << "-----------------------------\n";
        cout << "Name        : " << name << "\n";
        cout << "Roll No     : " << rollNumber << "\n";
        cout << "Department  : " << department << "\n";
        cout << "Year        : " << year << "\n";
        cout << "Division    : " << division << "\n";
        cout << "Marks       : " << marks << "\n";
        cout << "Email       : " << email << "\n";
        cout << "Phone No    : " << phoneNo << "\n";
        cout << "-----------------------------\n";
    }
};

int main() {
    Student s;
    string name, division, department, year, email, phoneNo;
    int roll;
    float marks;

    cout << "=== Student Management System ===\n\n";

    cout << "Enter Name: ";
    getline(cin >> ws, name);

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Department: ";
    getline(cin >> ws, department);

    cout << "Enter Year (e.g., FE, SE, TE, BE): ";
    cin >> year;

    cout << "Enter Division: ";
    cin >> division;

    cout << "Enter Marks: ";
    cin >> marks;

    cout << "Enter Email ID: ";
    cin >> email;

    cout << "Enter Phone Number: ";
    cin >> phoneNo;

    s.setDetails(name, roll, division, department, year, marks, email, phoneNo);
    s.printStudent();

    return 0;
}