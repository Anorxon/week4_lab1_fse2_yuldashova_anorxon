#include <iostream>
using namespace std;
int main() {
    int x;
    cout << "Please enter a number: " << endl;
    cin >> x;
    if ( x >= 0 )
        if ( x % 2 == 0 )
            cout << "The number is positive and even. " << endl;
        else
            cout << "The number is positive and odd. " << endl;
    if ( x < 0 )
        if ( x % 2 != 0 )
            cout << "The number is negative and odd. " << endl;
        else
            cout << "The number is negative and even. " << endl;
    return 0;
}