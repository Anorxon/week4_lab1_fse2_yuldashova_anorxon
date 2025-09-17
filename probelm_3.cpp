#include <iostream>
using namespace std;
int main() {
    int x, y ,z;
    cout << "Enter three numbers: " << endl;
    cin >> x >> y >> z;
    if ( x>y && x>z )
        cout << x<< " is the largest" << endl;
    else if ( y>z && y>x )
        cout << y << " is the largest" << endl;
    else
        cout << z << " is the largest" << endl;

    return 0;
}