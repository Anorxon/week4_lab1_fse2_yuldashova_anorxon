#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a, b, c;
    float D;
    float x1, x2;
    cout << "Enter three numbers: " << endl;
    cin >> a >> b >> c ;
    D = a * a - 4 * b * c ;
    if ( D > 0 )
        x1 = ( -b + sqrt( D ) ) / ( 2 * a );
        x2 = ( -b - sqrt( D ) ) / ( 2 * a );
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    if ( D < 0 )
        cout << "The equation has no real root. " << endl;
    if ( D == 0)
        cout << "x1 = x2 = " << x1 << endl;


    return 0;
}