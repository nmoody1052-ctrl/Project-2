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

/*Searches for facility via name, uses vector due to potential facilities with matching names,
vector will print all of them rather than just one.*/
void searchFacilityByName(const std::vector<Facility>& facilities);
//End

/*Searchs for facility via categoryuses vector due to potential facilities with
matching categories, vector will print all of them rather than just one*/
void searchFacilityByCategory(const std::vector<Facility>& facilities);
//End

//Prints each category, with count, the percentage of facilities in the category, anda total
void facilityCategoryReport(const std::vector<Facility>& facilities);
//End

#endif
