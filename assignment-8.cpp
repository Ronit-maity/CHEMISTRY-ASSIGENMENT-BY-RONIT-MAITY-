#include <iostream>
using namespace std;
int main() {
    double peak;
    cout << "Enter IR absorption peak (cm^-1): ";
    cin >> peak;
    if (peak <= 0) {
        cout << "Peak value must be positive.\n";
        return 1;
    }
 
    bool found = false;
    if (peak >= 1680 && peak <= 1720) {
        cout << "Probable functional group: C=O (carbonyl)\n";
        found = true;
    }
    if (peak >= 3200 && peak <= 3600) {
        cout << "Probable functional group: O-H (hydroxyl)\n";
        found = true;
    }
    if (peak >= 2850 && peak <= 3000) {
        cout << "Probable functional group: C-H (alkyl stretching region)\n";
        found = true;
    }
    if (!found)
        cout << "No match found in the assignment's sample frequency ranges.\n";
    cout << "Note: IR ranges are indicative; confirm with the complete spectrum.\n";
    return 0;
}
