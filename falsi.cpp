#include<iostream>
#include<cmath>
using namespace std;
double f(double x) {
    return x*x*x - x - 1;
}
void regulaFalsi(double a, double b, double tol, int max_iter) {
    if (f(a) * f(b) >= 0) {
        cout << "Invalid initial interval. f(a) and f(b) should have opposite signs." << endl;
        return;
    }

    double c; 
    cout << "Iter\ta\t\tb\t\tc\t\tf(c)\n";
    for (int i = 1; i <= max_iter; i++) {
    
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));
        
        cout << i << "\t" << a << "\t" << b << "\t" << c << "\t" << f(c) << endl;

        if (fabs(f(c)) < tol) {
            cout << "Root found: " << c << " after " << i << " iterations." << endl;
            return;
        }
        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "Did not converge in " << max_iter << " iterations." << endl;
}

int main() {
    double a = 1.0, b = 2.0; 
    double tol = 1e-6;   
    int max_iter = 100;    

    regulaFalsi(a, b, tol, max_iter);
    return 0;
}
