#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double A, epsilon, path;
    cout << "Absorbance (A): "; cin >> A;
    cout << "Molar absorptivity (L mol^-1 cm^-1): "; cin >> epsilon;
    cout << "Path length (cm): "; cin >> path;
 
    if (A < 0 || epsilon <= 0 || path <= 0) {
        cout << "Invalid input: A must be non-negative; epsilon and path must be positive.\n";
        return 1;
    }
    double concentration = A / (epsilon * path);
    cout << fixed << setprecision(6);
    cout << "Concentration = " << concentration << " mol/L\n";
    return 0;
}
