#include <iostream>
using namespace std;
int main() {
    int x, y ;
    cout << "Enter two numbers : " << endl;
    cin >> x >> y;
    if  ( x % y != 0 )
        cout << x << " is not divided by " << y << endl;
    else
        cout << x << " is divisible by " << y << endl;
    return 0;
}