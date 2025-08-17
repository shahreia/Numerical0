#include<iostream>
#include<cmath>
using namespace std;
double f(double x) {
    return x*x*x - x - 1;
}
double f_derivative(double x) {
    return 3*x*x - 1;
}
void newtonRaphson(double x0, double tol, int max_iter) {
    double x1;
    cout << "Iter\tx0\t\tf(x0)\t\tf'(x0)\t\tx1\n";

    for (int i = 1; i <= max_iter; i++) {
        double fx = f(x0);
        double dfx = f_derivative(x0);

        if (dfx == 0) {
            cout << "Error: Derivative zero at iteration " << i << ", division by zero.\n";
            return;
        }

        x1 = x0 - fx / dfx;

        cout << i << "\t" << x0 << "\t" << fx << "\t" << dfx << "\t" << x1 << endl;

        if (fabs(x1 - x0) < tol) {
            cout << "Root found: " << x1 << " after " << i << " iterations.\n";
            return;
        }

        x0 = x1;
    }

    cout << "Did not converge in " << max_iter << " iterations.\n";
}

int main() {
    double x0 = 1.5;       
    double tol = 1e-6;     
    int max_iter = 100;    

    newtonRaphson(x0, tol, max_iter);
    return 0;
}
