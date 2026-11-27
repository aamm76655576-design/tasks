// Student: Mohamed Mahmoud Mohamed Ali
// Task 4 (Lab 1)
// Read the number of persons, save each name and age, load them into a vector, then save the youngest and oldest persons in results.txt.

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int n;
    cout << "How many persons? ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number.\n";
        return 1;
    }

    ofstream out("persons.txt");
    if (!out) {
        cout << "Cannot create persons.txt\n";
        return 1;
    }

    for (int i = 0; i < n; i++) {
        Person p;
        cout << "Enter name: ";
        getline(cin >> ws, p.name);
        cout << "Enter age: ";
        cin >> p.age;

        out << p.name << '\n' << p.age << '\n';
    }
    out.close();

    ifstream in("persons.txt");
    vector<Person> people;
    Person p;

    while (getline(in, p.name) && (in >> p.age)) {
        people.push_back(p);
        in.ignore();
    }
    in.close();

    if (people.empty()) {
        cout << "No data found.\n";
        return 1;
    }

    auto youngest = min_element(people.begin(), people.end(),
        [](Person a, Person b) { return a.age < b.age; });

    auto oldest = max_element(people.begin(), people.end(),
        [](Person a, Person b) { return a.age < b.age; });

    ofstream result("results.txt");
    result << "Youngest: " << youngest->name
           << ", Age: " << youngest->age << '\n';
    result << "Oldest: " << oldest->name
           << ", Age: " << oldest->age << '\n';
    result.close();

    cout << "Results saved in results.txt\n";
    return 0;
}
