#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of classes: ";
    cin >> n;
    double credit,grade;
    double Credits = 0, Points = 0;
    for (int i = 0; i < n; i++) {
        cin >> credit >> grade;
        Credits+=credit;
        Points+=credit*grade;
    }
    double gpa = Points / Credits;
    cout << "Your total GPA is " << gpa << endl;
    return 0;
}
