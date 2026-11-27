// Student: Mohamed Mahmoud Mohamed Ali
// Task 1
// Accept the student's full name, ID, and grade, then save them in Student.txt.

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string fullName;
    int id;
    float grade;

    cout << "Enter full name: ";
    getline(cin, fullName);

    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter grade: ";
    cin >> grade;

    ofstream file("Student.txt");
    if (!file) {
        cout << "Error creating file.\n";
        return 1;
    }

    file << "Full Name: " << fullName << '\n';
    file << "ID: " << id << '\n';
    file << "Grade: " << grade << '\n';

    file.close();
    cout << "Student data saved successfully.\n";
    return 0;
}
