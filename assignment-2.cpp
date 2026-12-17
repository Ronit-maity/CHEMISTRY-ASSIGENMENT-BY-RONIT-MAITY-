#include <iostream>
#include <iomanip>
using namespace std;
 
void showMethod(int choice) {
    switch (choice) {
    case 1:
        cout << "\nLIME-SODA PROCESS\n"
             << "Principle: Lime [Ca(OH)2] converts bicarbonate hardness and "
             << "magnesium salts into insoluble precipitates; soda ash [Na2CO3] "
             << "precipitates calcium as CaCO3.\n"
             << "Advantages: Economical for large volumes; reduces alkalinity; "
             << "sludge can be removed by settling and filtration.\n";
        break;
    case 2:
        cout << "\nZEOLITE PROCESS\n"
             << "Principle: Sodium zeolite exchanges Na+ ions for Ca2+ and Mg2+ "
             << "ions in hard water. The exhausted bed is regenerated with brine.\n"
             << "Advantages: Compact equipment; simple operation; produces "
             << "low-hardness water.\n";
        break;
    case 3:
        cout << "\nION-EXCHANGE PROCESS\n"
             << "Principle: Cation and anion exchange resins replace dissolved "
             << "ions with H+ and OH-; these combine to form water.\n"
             << "Advantages: Produces very low dissolved-salt water; suitable "
             << "for high-pressure boiler feed after proper treatment.\n";
        break;
    default:
        cout << "Invalid menu choice.\n";
    }
}
 
int main() {
    double volumeL, calcium, magnesium;
    cout << "Water volume to be treated (L): ";
    cin >> volumeL;
    cout << "Calcium hardness (mg/L as CaCO3): ";
    cin >> calcium;
    cout << "Magnesium hardness (mg/L as CaCO3): ";
    cin >> magnesium;
 
    if (volumeL <= 0 || calcium < 0 || magnesium < 0) {
        cout << "Invalid input. Volume must be positive and hardness non-negative.\n";
        return 1;
    }
 
    double limeDose = 0.74 * magnesium;
    double sodaDose = 1.06 * (calcium + magnesium);
    double limeKg = limeDose * volumeL / 1000000.0;
    double sodaKg = sodaDose * volumeL / 1000000.0;
 
    cout << fixed << setprecision(4);
    cout << "\nEstimated lime dose = " << limeDose << " mg/L as Ca(OH)2\n";
    cout << "Estimated soda dose = " << sodaDose << " mg/L as Na2CO3\n";
    cout << "Total lime required = " << limeKg << " kg\n";
    cout << "Total soda required = " << sodaKg << " kg\n";
 
    int choice;
    do {
        cout << "\nSOFTENING METHODS\n1. Lime-Soda\n2. Zeolite\n"
             << "3. Ion Exchange\n0. Exit\nChoose: ";
        cin >> choice;
        if (choice != 0) showMethod(choice);
    } while (choice != 0);
    return 0;
}
