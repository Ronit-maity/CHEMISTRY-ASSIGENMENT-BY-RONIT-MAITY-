#include <iostream>
using namespace std;
 
struct Polymer {
    const char* name;
    const char* type;
    const char* monomer;
    const char* properties;
    const char* uses;
    bool biodegradable;
};
 
int main() {
    Polymer p[] = {
      {"PVC", "Thermoplastic", "Vinyl chloride",
       "Chemical resistance, electrical insulation; rigid or flexible",
       "Pipes, cable insulation, flooring", false},
      {"PMMA", "Thermoplastic", "Methyl methacrylate",
       "Transparent, weather-resistant, good optical clarity",
       "Aircraft windows, lenses, sign boards", false},
      {"Teflon (PTFE)", "Thermoplastic", "Tetrafluoroethylene",
       "Very low friction, chemical and heat resistance",
       "Non-stick coatings, seals, chemical linings", false},
      {"Nylon-6", "Thermoplastic polyamide", "Caprolactam",
       "Strong, abrasion-resistant, good wear properties",
       "Fibres, gears, bearings", false},
      {"Nylon-6,6", "Thermoplastic polyamide", "Hexamethylenediamine + adipic acid",
       "High strength, toughness and wear resistance",
       "Textile fibres, engineering components", false},
      {"Polyester (PET)", "Thermoplastic polyester", "Ethylene glycol + terephthalic acid",
       "Strong, dimensionally stable, good fibre-forming ability",
       "Textiles, bottles, films", false},
      {"Phenol-formaldehyde", "Thermosetting", "Phenol + formaldehyde",
       "Hard, rigid, heat-resistant electrical insulator",
       "Switches, handles, laminates", false},
      {"Urea-formaldehyde", "Thermosetting", "Urea + formaldehyde",
       "Hard, scratch-resistant, good electrical properties",
       "Plywood adhesive, moulded electrical fittings", false},
      {"Buna-N", "Elastomer (synthetic rubber)", "1,3-butadiene + acrylonitrile",
       "Oil and fuel resistance",
       "Oil seals, hoses, gaskets", false},
      {"Buna-S", "Elastomer (synthetic rubber)", "1,3-butadiene + styrene",
       "Good abrasion resistance and resilience",
       "Tyres, footwear, conveyor belts", false},
      {"PLA", "Biodegradable thermoplastic", "Lactic acid (or lactide)",
       "Bio-based; compostable under suitable industrial conditions",
       "Packaging, disposable items, 3D-printing filament", true},
      {"PHB", "Biodegradable thermoplastic polyester", "3-hydroxybutyrate units",
       "Biodegradable biopolyester",
       "Compostable packaging and biomedical research", true}
    };
 
    int choice;
    do {
        cout << "\nPOLYMER IDENTIFICATION\n";
        for (int i = 0; i < 12; ++i) cout << i + 1 << ". " << p[i].name << "\n";
        cout << "0. Exit\nChoose polymer: ";
        cin >> choice;
        if (choice >= 1 && choice <= 12) {
            Polymer x = p[choice - 1];
            cout << "\nName: " << x.name << "\nClassification: " << x.type
                 << "\nMonomer(s): " << x.monomer
                 << "\nProperties: " << x.properties
                 << "\nApplications: " << x.uses
                 << "\nBiodegradable: " << (x.biodegradable ? "Yes, under suitable conditions" : "Not generally classified as biodegradable")
                 << "\n";
        } else if (choice != 0) cout << "Invalid choice. Select 0-12.\n";
    } while (choice != 0);
    return 0;
}
