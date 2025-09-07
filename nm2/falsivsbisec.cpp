#include <bits/stdc++.h>
using namespace std;

double f(double x) {
    return log(3 * x) - 3;
}

void falsePosition(double a, double b, double tol = 1e-4) {
    if (f(a) * f(b) >= 0) {
        cout << "Invalid" << endl;
        return;
    }
    double c = 0, prev_c = 0;
    double error = 100;
    int i = 0;
    cout << fixed << setprecision(6);
    cout << "Iteration\t"
         << "a\t\tf(a)\t\tb\t\tf(b)\t\tc\t\tf(c)\t\tError\n";
    while (error > tol) {
        prev_c = c;
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));
        if (i != 0)
            error = fabs((c - prev_c) / c);
        else
            error = 100;
        cout << i << "\t\t" << a << "\t" << f(a) << "\t"<< b << "\t" << f(b) << "\t" << c << "\t" << f(c) << "\t" << error << "\n";
        if (f(c) == 0.0)
            break;
          // Check if root found
        if (fabs(f(c)) < tol) {
            break;
        }
        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
        i++;
    }
    cout << "\nRoot = " << c << endl;
}

int main() {
    double a = 1, b = 10;
    falsePosition(a, b);
    return 0;
}