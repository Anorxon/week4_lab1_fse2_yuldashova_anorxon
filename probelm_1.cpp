#include <iostream>
using namespace std;
int main() {
    int x;
    cout << "Please enter a number: " << endl;
    cin >> x;
    if ( x >= 0)
        cout << "Positive" << endl;
    else
        cout << "Negative" << endl;

    return 0;
}