#include <iostream>
#include <fstream>
#include "functions.h"

using namespace std;

int main() {
    double a, b, step;
    int n;
    bool isWrite;

    try {
        cout << "Input a: ";
        cin >> a;
        checkValidInput(a);

        cout << "Input b: ";
        cin >> b;
        checkValidInput(b);

        cout << "Input step: ";
        cin >> step;
        checkValidInput(step);

        cout << "Input n>=4, n=";
        cin >> n;
        checkValidInput(n);
        checkValidParams(n);

    } catch(const char* ex) {
        cout << ex << endl;
        return -1;
    } catch (...) {
        cout << "Unknown error" << endl;
        return -2;
    }

    cout << "Write results to file? (1=yes, 0=no): ";
    cin >> isWrite;

    ofstream out("results.txt");

    for (double x = a; x <= b; x += step) {
        double y = calculate(n, x);
        cout << "x = " << x << "; y = " << y << endl;

        if (isWrite)
            out << "x = " << x << "\ty = " << y << endl;
    }

    out.close();
    return 0;
}
