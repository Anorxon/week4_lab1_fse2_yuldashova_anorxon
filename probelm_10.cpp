#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int x, y;
    float distance;
    cout << "Enter the coordinates of a point: " << endl;
    cin >> x >> y;
    distance = sqrt( (float(x)-0)*( float(x) - 0) + (float(y)-0) * (float(y) - 0) );
    if (  distance <= float(10) )
        cout << "Point (" << x << ", " << y << ") is in circle" << endl;
    else
        cout << "Point (" << x << ", " << y << ") is not in circle" << endl;
    return 0;
}