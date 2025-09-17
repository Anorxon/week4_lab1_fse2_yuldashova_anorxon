#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a, b, c;
    cout << "Enter angles of triangle: ";
    cin >> a >> b >> c;
    if ( a + b + c == 180 )
        cout << "The triangle is valid" << endl;
    else
        cout << "The triangle is not valid" << endl;
    return 0;
}