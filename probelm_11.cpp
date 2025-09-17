#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float x, y;
    float a, b;
    cout << "Enter the weight and price of packages:" << endl;
    cin >> x >> y ;
    cin >> a >> b;
    if ( a*b < x*y)
        cout << "Package 2 has better price" << endl;
    else
        cout << "Package 1 has better price" << endl;
    if ( a*b == x*y)
        cout << "Two packages have the same price" << endl;

    return 0;
}