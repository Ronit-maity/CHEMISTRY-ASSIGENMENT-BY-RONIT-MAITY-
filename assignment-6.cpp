#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double c = 2.99792458e8; // m/s
    double wavelengthUm;
    cout << "Enter wavelength (micrometres): ";
    cin >> wavelengthUm;
    if (wavelengthUm <= 0) {
        cout << "Wavelength must be greater than zero.\n";
        return 1;
    }
    double wavelengthM = wavelengthUm * 1e-6;
    double frequency = c / wavelengthM;
    double wavenumber = 10000.0 / wavelengthUm; // cm^-1
    cout << scientific << setprecision(5);
    cout << "Frequency = " << frequency << " Hz\n";
    cout << "Wavenumber = " << wavenumber << " cm^-1\n";
    return 0;
}
