// Student: Mohamed Mahmoud Mohamed Ali
// Task 3
// Write Hello Everybody to welcome.txt, replace body with one, and save the result in the same file.

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream createFile("welcome.txt");
    createFile << "Hello Everybody";
    createFile.close();

    ifstream input("welcome.txt");
    string text;
    getline(input, text);
    input.close();

    size_t position = text.find("body");
    if (position != string::npos) {
        text.replace(position, 4, "one");
    }

    ofstream output("welcome.txt");
    output << text;
    output.close();

    cout << text << '\n';  // Hello Everyone
    return 0;
}
