// facilityops.cpp: implementations of menu operations for facilities, the search uses the custom hash table - Nathan Moody
#include <iostream>
#include <iomanip>
#include <map>
#include "facilityops.h"
#include "utility.h"
using namespace std;

//Displays all facilites and the total number
void displayFacilities(const vector<Facility>& facilities) {
    if (facilities.empty()) {
        cout <<"No facilities are loaded.\n";
        return;
    }
    for(size_t i=0; i<facilities.size(); i++) {
        cout <<facilities[i].id <<" | "<< facilities[i].name<<" | "<<facilities[i].building <<" | "<<facilities[i].category<<"\n";
    }
    cout <<"Total facilities: "<<facilities.size()<<"\n";
}
//End

// searchFacilityById: looks up an ID using the hash table
void searchFacilityById(const HashTable& table) {
    string input = promptLine("Enter facility ID: ");
    if(input.empty()) {
        cout<<"Error: ID cannot be blank.\n";
        return;
    }
    string id = toUpper(input);
    if (!isValidFacilityId(id)) {
        cout<<"Invalid format: an ID is F followed by exactly three digits.\n";
        return;
    }
    const Facility* f = table.find(id);
    if (f == nullptr) {
        cout<<"Not found: no facility with ID "<<id<<"\n";
    } else {
        cout<<"Found: "<<f->name<<" | "<<f->building<<" | "<<f->category<<"\n";
    }
}
//End

void searchFacilitiesByName(const vector<Facility>& facilities) {
    string query = promptLine("Enter facility name: ");
    if (query.empty()) {
        cout << "Error: facility name cannot be blank.\n";
        return;
    }

    int matches = 0;
    for (size_t i = 0; i < facilities.size(); i++) {
        if (checkEqual(facilities[i].name, query)) {
            cout << "Found: " << facilities[i].id << " | " << facilities[i].name
                 << " | " << facilities[i].building << " | " << facilities[i].category << "\n";
            matches++;
        }
    }
    if (matches == 0) {
        cout << "Not found: no facility named \"" << query << "\".\n";
    }
    cout << "Matches: " << matches << "\n";
}

void searchFacilitiesByCategory(const vector<Facility>& facilities) {
    string query = promptLine("Enter facility category: ");
    if (query.empty()) {
        cout << "Error: facility category cannot be blank.\n";
        return;
    }

    int matches = 0;
    for (size_t i = 0; i < facilities.size(); i++) {
        if (checkEqual(facilities[i].category, query)) {
            cout << "Found: " << facilities[i].id << " | " << facilities[i].name
                 << " | " << facilities[i].building << " | " << facilities[i].category << "\n";
            matches++;
        }
    }
    if (matches == 0) {
        cout << "Not found: no facilities in category \"" << query << "\".\n";
    }
    cout << "Matches: " << matches << "\n";
}

void displayFacilityCategoryReport(const vector<Facility>& facilities) {
    if (facilities.empty()) {
        cout << "Facility category report:\n";
        cout << "Categories: None\n";
        cout << "Total facilities: 0\n";
        return;
    }

    struct CategoryCount {
        string label;
        int count;
    };
    map<string, CategoryCount> counts;
    for (size_t i = 0; i < facilities.size(); i++) {
        const string key = toLower(trim(facilities[i].category));
        map<string, CategoryCount>::iterator it = counts.find(key);
        if (it == counts.end()) {
            CategoryCount entry;
            entry.label = trim(facilities[i].category);
            entry.count = 1;
            counts[key] = entry;
        } else {
            it->second.count++;
        }
    }

    const ios::fmtflags originalFlags = cout.flags();
    const streamsize originalPrecision = cout.precision();
    cout << "Facility category report:\n";
    for (map<string, CategoryCount>::const_iterator it = counts.begin(); it != counts.end(); ++it) {
        const double percentage =
            100.0 * static_cast<double>(it->second.count) / facilities.size();
        cout << "  " << it->second.label << ": " << it->second.count << " ("
             << fixed << setprecision(1) << percentage << "%)\n";
    }
    cout.flags(originalFlags);
    cout.precision(originalPrecision);
    cout << "Total facilities: " << facilities.size() << "\n";
}