#include <iostream>
#include <cmath>

using namespace std;

int main() {
    float p, r, t, a, ci;

    cout << "Enter Principal: ";
    cin >> p;

    cout << "Enter Rate: ";
    cin >> r;

    cout << "Enter Time: ";
    cin >> t;

    a = p * pow((1 + r / 100), t);
    ci = a - p;

    cout << "Compound Interest = " << ci << endl;
    cout << "Total Amount = " << a << endl;

    return 0;
}
