#include <algorithm>
#include <iostream>
#include <iomanip>
using namespace std;
 
int main() {
    double S, V, M, temporary, permanent;
    cout << "Water sample volume (mL): ";
    cin >> S;
    cout << "EDTA volume consumed (mL): ";
    cin >> V;
    cout << "EDTA molarity (mol/L): ";
    cin >> M;
 
    if (S <= 0 || V < 0 || M < 0) {
        cout << "Invalid input. Sample volume must be positive; other values non-negative.\n";
        return 1;
    }
 
    double hardness = (V * M * 100000.0) / S;
    cout << fixed << setprecision(2);
    cout << "\nTotal hardness = " << hardness << " mg/L as CaCO3\n";
 
    if (hardness <= 60) cout << "Category: Soft water\n";
    else if (hardness <= 120) cout << "Category: Moderately hard water\n";
    else if (hardness <= 180) cout << "Category: Hard water\n";
    else cout << "Category: Very hard water\n";
 
    cout << "\nTemporary hardness (mg/L as CaCO3): ";
    cin >> temporary;
    cout << "Permanent hardness (mg/L as CaCO3): ";
    cin >> permanent;
 
    if (temporary < 0 || permanent < 0 || temporary + permanent <= 0) {
        cout << "Percentage calculation skipped: enter non-negative values with a positive total.\n";
    } else {
        double total = temporary + permanent;
        cout << "Temporary hardness contribution = "
             << temporary / total * 100 << "%\n";
        cout << "Permanent hardness contribution = "
             << permanent / total * 100 << "%\n";
    }
    return 0;
}
