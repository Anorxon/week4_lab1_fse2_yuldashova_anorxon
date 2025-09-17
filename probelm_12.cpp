#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int x;
    cout << "Enter three digit number: " << endl;
    cin >> x;
    if ( x%10 == x/100)
        cout << x << " is a palindrome";
    else
        cout << x << " is not a palindrome";

    return 0;
}