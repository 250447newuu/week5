#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int num; cin >> num;
    int i = 2;
    while (i <= sqrt(num)) {
        if (num % i == 0) { cout << "Not prime"; return 0; }
        i++;
    }
    cout << "Prime";
}
