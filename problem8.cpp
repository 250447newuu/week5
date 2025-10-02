#include <iostream>
using namespace std;
int main() {
    int num; cin >> num;
    int sign = (num < 0) ? -1 : 1;
    int reversed = 0;
    for (int temp = abs(num); temp > 0; temp /= 10)
        reversed = reversed * 10 + temp % 10;
    cout << "Reversed number: " << sign * reversed << endl;
    return 0;
}
