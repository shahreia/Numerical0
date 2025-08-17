#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter number of variables: ";
    cin >> n;

    double a[n][n+1], x[n];

    cout << "Enter augmented matrix (coefficients + constants):" << endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j <= n; j++) {
            cin >> a[i][j];
        }
    }
    for(int i = 0; i < n; i++) {
        double pivot = a[i][i];
        for(int j = 0; j <= n; j++) {
            a[i][j] = a[i][j] / pivot;
        }
        for(int k = i + 1; k < n; k++) {
            double factor = a[k][i];
            for(int j = 0; j <= n; j++) {
                a[k][j] = a[k][j] - factor * a[i][j];
            }
        }
    }
    for(int i = n - 1; i >= 0; i--) {
        x[i] = a[i][n];
        for(int j = i + 1; j < n; j++) {
            x[i] -= a[i][j] * x[j];
        }
    }
    cout << "\nSolution:\n";
    for(int i = 0; i < n; i++) {
        cout << "x" << i + 1 << " = " << fixed << setprecision(3) << x[i] << endl;
    }

    return 0;
}
