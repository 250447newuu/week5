#include <iostream>
using namespace std;
int main(){
    int c=0;
    for (char i='A';i<='Z';i++){
        cout << i<< " ";
        c++;
        if (c%5==0)
            cout << endl;
    }
    cout << endl;
    return 0;
}
