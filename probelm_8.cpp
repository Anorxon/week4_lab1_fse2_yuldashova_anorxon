#include <iostream>
#include <cmath>
using namespace std;
int main() {
    char a;
    cout << "Enter a character: " << endl;
    cin >> a;
    if ( isupper(a))
        cout << "Uppercase alphabet "  << endl;
    else if ( islower(a))
        cout << "Lowercase alphabet " << endl;
    else
        cout << "It is non-alphabet " << endl;
    return 0;
}