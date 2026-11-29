//facilityOps: Menu operations for facilities, the search uses the custom hash table- Nathan Moody
#ifndef FACILITYOPS_H
#define FACILITYOPS_H
#include <vector>
#include "facility.h"
#include "hashtable.h"

//Displays all facilites
void displayFacilities(const std::vector<Facility>& facilities);
//End

//Searches for facility via ID
void searchFacilityById(const HashTable& table);
//End

// Searches accepted facilities by exact name or category (case-insensitive).
void searchFacilitiesByName(const std::vector<Facility>& facilities);
void searchFacilitiesByCategory(const std::vector<Facility>& facilities);

// Displays counts of accepted facilities by category.
void displayFacilityCategoryReport(const std::vector<Facility>& facilities);

#endif