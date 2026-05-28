#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    string name;
    int age;
    double marks;

    // Input
    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your marks: ";
    cin >> marks;

    // Output
    cout << "\n--- Student Details ---" << endl;

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;

    // Using fixed and setprecision
    cout << fixed << setprecision(2);

    cout << "Marks: " << marks << endl;

    return 0;
}