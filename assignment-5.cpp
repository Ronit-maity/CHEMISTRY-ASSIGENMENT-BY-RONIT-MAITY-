#include <iostream>
#include <string>
#include <vector>
using namespace std;
 
struct Orbital { int n, cap; string sub; };
int main() {
    const Orbital order[] = {
      {1,2,"s"},{2,2,"s"},{2,6,"p"},{3,2,"s"},{3,6,"p"},
      {4,2,"s"},{3,10,"d"},{4,6,"p"},{5,2,"s"},{4,10,"d"},
      {5,6,"p"},{6,2,"s"},{4,14,"f"},{5,10,"d"},{6,6,"p"},
      {7,2,"s"},{5,14,"f"},{6,10,"d"},{7,6,"p"}
    };
    const string symbols[21] = {"","H","He","Li","Be","B","C","N","O","F","Ne",
      "Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca"};
    int Z;
    cout << "Enter atomic number (1-118): ";
    cin >> Z;
    if (Z < 1 || Z > 118) { cout << "Atomic number out of range.\n"; return 1; }
 
    int remaining = Z, highestN = 1, valence = 0;
    string config = "", lastSub = "";
    int lastN = 1;
    int shell[8] = {};
    for (const auto &o : order) {
        if (remaining == 0) break;
        int fill = remaining < o.cap ? remaining : o.cap;
        config += to_string(o.n) + o.sub + to_string(fill) + " ";
        shell[o.n] += fill;
        remaining -= fill;
        highestN = max(highestN, o.n);
        lastN = o.n; lastSub = o.sub;
    }
    cout << "Electronic configuration: " << config << "\n";
    cout << "Period (highest occupied shell): " << highestN << "\n";
    cout << "Block: " << lastSub << "-block\n";
    valence = shell[highestN];
    cout << "Electrons in outermost shell: " << valence << "\n";
    if (lastSub == "f") cout << "Classification: Inner-transition element (f-block)\n";
    else if (lastSub == "d") cout << "Classification: Transition element (d-block)\n";
    else cout << "Classification: Representative element (s/p-block)\n";
 
    if (Z <= 20) cout << "Element symbol: " << symbols[Z] << "\n";
 
    cout << "\nFIRST 20 ELEMENTS (atomic number, symbol)\n";
    for (int i = 1; i <= 20; ++i)
        cout << i << "  " << symbols[i] << "\n";
    return 0;
}
