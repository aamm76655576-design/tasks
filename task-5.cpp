// Student: Mohamed Mahmoud Mohamed Ali
// Task 5 (Lab 2)
// Add student records until the user enters n. Save name, ID, and grade in students.txt, using $ as the record delimiter.

#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[20];
    int id;
    float grade;
    char delimiter;
};

int main() {
    ofstream file("students.txt", ios::app);
    if (!file) {
        cout << "Cannot open students.txt\n";
        return 1;
    }

    char choice = 'y';

    while (choice == 'y' || choice == 'Y') {
        Student s;

        cout << "Enter student name: ";
        cin >> ws;
        cin.getline(s.name, 20);

        cout << "Enter ID: ";
        cin >> s.id;

        cout << "Enter grade: ";
        cin >> s.grade;

        s.delimiter = '$';

        file << s.name << ", " << s.id << ", "
             << s.grade << s.delimiter << '\n';

        cout << "Add another record? (y/n): ";
        cin >> choice;
    }

    file.close();
    cout << "Records saved in students.txt\n";
    return 0;
}
