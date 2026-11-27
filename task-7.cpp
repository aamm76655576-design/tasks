// Student: Mohamed Mahmoud Mohamed Ali
// Task 7
// Sort the given student names in ascending (alphabetical) order.

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <fstream>
using namespace std;

int main() {
    vector<string> names = {
        "Hadeer Mahmoud",
        "Youssef Ali",
        "Ahmed Mostafa",
        "Esraa Ebrahim"
    };

    sort(names.begin(), names.end());

    ofstream file("sorted_names.txt");
    if (!file) {
        cout << "Cannot create sorted_names.txt\n";
        return 1;
    }

    cout << "Names in ascending order:\n";
    for (const string& name : names) {
        cout << name << '\n';
        file << name << '\n';
    }

    file.close();
    return 0;
}
