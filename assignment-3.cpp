#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
struct Oil {
    string name;
    double v40, v100, L, H, flash, fire, cloud, pour, vi, ratio;
};
 
bool readOil(Oil &o) {
    cout << "\nLubricant name: ";
    cin >> ws; getline(cin, o.name);
    cout << "Kinematic viscosity at 40 C (cSt): "; cin >> o.v40;
    cout << "Kinematic viscosity at 100 C (cSt): "; cin >> o.v100;
    cout << "ASTM table reference L: "; cin >> o.L;
    cout << "ASTM table reference H: "; cin >> o.H;
    cout << "Flash point (C): "; cin >> o.flash;
    cout << "Fire point (C): "; cin >> o.fire;
    cout << "Cloud point (C): "; cin >> o.cloud;
    cout << "Pour point (C): "; cin >> o.pour;
 
    if (o.v40 <= 0 || o.v100 <= 0 || o.L <= 0 || o.H <= 0 || o.L == o.H)
        return false;
    o.ratio = o.v40 / o.v100;
    o.vi = (o.L - o.v40) / (o.L - o.H) * 100.0;
    return true;
}
 
void display(const Oil &o) {
    cout << fixed << setprecision(2);
    cout << "\n" << o.name << "\nViscosity ratio (nu40/nu100): " << o.ratio
         << "\nCalculated VI (ordinary 0-100 reference equation): " << o.vi
         << "\nFlash point: " << o.flash << " C; Fire point: " << o.fire << " C";
    if (o.fire > o.flash) cout << " (order is valid)\n";
    else cout << " (check data: fire point should normally exceed flash point)\n";
    cout << "Cloud point: " << o.cloud << " C\nPour point: " << o.pour << " C\n";
}
 
int main() {
    Oil a, b;
    cout << "Enter data for lubricant 1:";
    if (!readOil(a)) { cout << "Invalid viscosity/reference data.\n"; return 1; }
    cout << "Enter data for lubricant 2:";
    if (!readOil(b)) { cout << "Invalid viscosity/reference data.\n"; return 1; }
    display(a);
    display(b);
    cout << "\nComparison: ";
    if (a.vi > b.vi) cout << a.name << " has the higher calculated VI.\n";
    else if (b.vi > a.vi) cout << b.name << " has the higher calculated VI.\n";
    else cout << "Both have equal calculated VI.\n";
    cout << "Note: For VI outside the ordinary 0-100 range, consult the complete "
         << "ASTM D2270 procedure and its reference tables.\n";
    return 0;
}
