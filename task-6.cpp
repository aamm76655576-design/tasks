// Student: Mohamed Mahmoud Mohamed Ali
// Task 6 (Student Task)
// Create grades.txt and write five integer grades. Read and print them, delete the grade requested by the user using a temporary file, then replace the original file.

#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

void printGrades(const char* filename) {
    ifstream file(filename);
    int grade;

    while (file >> grade) {
        cout << grade << ' ';
    }
    cout << '\n';
}

int main() {
    ofstream out("grades.txt");
    if (!out) {
        cout << "Cannot create grades.txt\n";
        return 1;
    }

    cout << "Enter five integer grades:\n";
    for (int i = 0; i < 5; i++) {
        int grade;
        cin >> grade;
        out << grade << '\n';
    }
    out.close();

    cout << "Grades before deletion: ";
    printGrades("grades.txt");

    int target;
    cout << "Enter grade to delete: ";
    cin >> target;

    ifstream in("grades.txt");
    ofstream temp("temp.txt");
    int grade;
    bool found = false;

    while (in >> grade) {
        if (grade == target) {
            found = true;
        } else {
            temp << grade << '\n';
        }
    }

    in.close();
    temp.close();

    if (remove("grades.txt") != 0 ||
        rename("temp.txt", "grades.txt") != 0) {
        cout << "Error replacing the file.\n";
        return 1;
    }

    if (found)
        cout << "Grade deleted successfully.\n";
    else
        cout << "Grade not found; no grade was deleted.\n";

    cout << "Grades after deletion: ";
    printGrades("grades.txt");

    return 0;
}
