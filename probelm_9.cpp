#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int a;
    cout << "Enter speed of vehicle:" << endl;
    cin >> a;
    if (a < 20)
        cout << "too slow" << endl;
    if (a > 80)
        cout << "too fast" << endl;
    else
        cout << "just right" << endl;
    return 0;
}