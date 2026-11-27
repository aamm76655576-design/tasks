// Student: Mohamed Mahmoud Mohamed Ali
// Task 2
// Read the fruit names from fruit.txt, print them, then append Fresh Fruits to the same file.

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream input("fruit.txt");
    if (!input) {
        cout << "Cannot open fruit.txt\n";
        return 1;
    }

    string line;
    while (getline(input, line)) {
        cout << line << '\n';
    }
    input.close();

    ofstream output("fruit.txt", ios::app);
    if (!output) {
        cout << "Cannot update fruit.txt\n";
        return 1;
    }

    output << "Fresh Fruits\n";
    output.close();

    cout << "Fresh Fruits added to fruit.txt\n";
    return 0;
}
