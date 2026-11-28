//Main.cpp: makes everything actually work - Nathan Moody, Mahamat 
//Include
#include <iostream>
#include <fstream>
#include <vector>

#include "loaders.h"
#include "facility.h"
#include"hashtable.h"
#include "utility.h"
#include "facilityops.h"
using namespace std;

//Prints Header
void header(){
        cout<<
        "+-----------------------------------------------+\n"<<
        "|        Computer Science and Engieering        |\n"<<
        "|          CSCE 2110 - Data Structures          |\n"<<
        "|                                               |\n"<<
        "|                    Mahamat                    |\n"<<
        "|              Nathan Moody NJM0184             |\n"<<
        "+-----------------------------------------------+\n\n";
}
//End

//Prints Menu
void menu(){
        cout<<
        "*********************** Menu **********************\n"<<
        "| 1. View all Facilities                           |\n"<<
        "| 2. Search Facility by ID                         |\n"<<
        "| 3. Seach Facility by Name                        |\n"<<
        "| 4. Search Facility by Category                   |\n"<<
        "| 5. View campus graph                             |\n"<<
        "| 6. Display graph counts and degrees              |\n"<<
        "| 7. Find reachable buildings (BFS)                |\n"<<
        "| 8. Find shortest path (BFS)                      |\n"<<
        "| 9. Add Department                                |\n"<<
        "|10. Search Department                             |\n"<<
        "|11. Display department hierarchy                  |\n"<<
        "|12. Preorder traversal                            |\n"<<
        "|13. Postorder traversal                           |\n"<<
        "|14. Level-order traversal                         |\n"<<
        "|15. Department statistics                         |\n"<<
        "|16. Facility category report                      |\n"<<
        "|17. Graph connectivity report                     |\n"<<
        "|18. Exit                                          |\n"<<
        "***************************************************\n"<<
        ">> ";
}
//End

//Main
int main(int argc, char* argv[]) {
    string dataDir = (argc > 1) ? argv[1] : "data";
    vector<string> buildings;
    vector<Facility> facilities;
    HashTable table;

    // Load in the required order
    loadBuildings(buildings, dataDir + "/buildings.txt");
    // loadConnections(...);       // TODO: partner
    loadFacilities(facilities, table, buildings, dataDir + "/facilities.txt");
    // loadDepartments(...);       // TODO: partner

    int choice = -1;
    while (choice != 0) {
        menu();
        choice = readMenuChoice(18);
        switch (choice) {
        	case 1: displayFacilities(facilities); break;
            	case 2: searchFacilityById(table); break;
            	case 3: searchFacilityByName(facilities); break;
	 	case 4: searchFacilityByCategory(facilities); break;
		case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                	cout << "(not connected yet)\n";   // TODO: partner's functions go here
                	break;
		case 16: facilityCategoryReport(facilities); break;
		case 17:
			cout << "(not connected yet)\n";   // TODO: partner's functions go here
                	break;
            	case 18: case 0:
			cout << "Goodbye.\n"; break;
            	default: cout << "Invalid choice. Enter a number from 0 to 18.\n";
        }
    }
    return 0;
}
