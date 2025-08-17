#include<iostream>
#include<iomanip>
using namespace std;

const int MAX = 10;

void gaussJordan(float a[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        
        float diag = a[i][i];
        if (diag == 0) {
            cout << "Mathematical Error: Division by zero\n";
            return;
        }

        for (int j = 0; j <= n; j++) {
            a[i][j] /= diag;
        }
        for (int k = 0; k < n; k++) {
            if (k != i) {
                float factor = a[k][i];
                for (int j = 0; j <= n; j++) {
                    a[k][j] -= factor * a[i][j];
                }
            }
        }
    }
    cout << "\nSolution:\n";
    for (int i = 0; i < n; i++) {
        cout << "x" << i + 1 << " = " << fixed << setprecision(3) << a[i][n] << endl;
    }
}

int main() {
    int n;
    float a[MAX][MAX];

    cout << "Enter number of variables: ";
    cin >> n;

    cout << "Enter augmented matrix (coefficients + constants):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    gaussJordan(a, n);

    return 0;
}
