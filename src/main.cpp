//Main.cpp: makes everything actually work - Nathan Moody, Mahamat 
//Include
#include <iostream>
#include <fstream>
#include <vector>

#include "loaders.h"
#include "facility.h"
#include "hashtable.h"
#include "utility.h"
#include "facilityops.h"
#include "CampusGraph.h"
#include "DepartmentTree.h"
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
        "| 3. Search Facility by Name                       |\n"<<
        "| 4. Search Facility by Category                    |\n"<<
        "| 5. View Campus Graph                             |\n"<<
        "| 6. Display Graph Counts and Degrees              |\n"<<
        "| 7. Find Reachable Buildings (BFS)                |\n"<<
        "| 8. Find Shortest Path (BFS)                      |\n"<<
        "| 9. Add Department                                |\n"<<
        "| 10. Search Department                             |\n"<<
        "| 11. Display Department Hierarchy                 |\n"<<
        "| 12. Preorder Traversal                           |\n"<<
        "| 13. Postorder Traversal                          |\n"<<
        "| 14. Level-Order Traversal                        |\n"<<
        "| 15. Department Statistics                        |\n"<<
        "| 16. Facility Category Report                     |\n"<<
        "| 17. Graph Connectivity Report                     |\n"<<
        "| 0. Exit                                          |\n"<<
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
    CampusGraph graph;
    DepartmentTree departments;

    loadBuildings(buildings, dataDir + "/buildings.txt");
    for (size_t i = 0; i < buildings.size(); i++) {
        graph.addBuilding(buildings[i]);
    }
    const string connectionsFile = dataDir + "/connections.txt";
    int connections = graph.loadConnections(connectionsFile);
    if (connections >= 0) {
        cout << connectionsFile << ": " << connections << " accepted\n\n";
    } else {
        cerr << "Error: cannot open " << connectionsFile << "\n";
    }
    loadFacilities(facilities, table, buildings, dataDir + "/facilities.txt");
    const string departmentsFile = dataDir + "/departments.txt";
    int departmentCount = departments.loadFromFile(departmentsFile);
    if (departmentCount >= 0) {
        cout << departmentsFile << ": " << departmentCount << " accepted\n\n";
    } else {
        cerr << "Error: cannot open " << departmentsFile << "\n";
    }

    int choice = -1;
    while (choice != 0) {
        menu();
        choice = readMenuChoice(17);
        switch (choice) {
            case 1: displayFacilities(facilities); break;
            case 2: searchFacilityById(table); break;
            case 3: searchFacilitiesByName(facilities); break;
            case 4: searchFacilitiesByCategory(facilities); break;
            case 5: graph.displayGraph(); break;
            case 6: graph.displayStatistics(); break;
            case 7: promptBfsReachability(graph); break;
            case 8: promptShortestPath(graph); break;
            case 9: promptAddDepartment(departments); break;
            case 10: promptSearchDepartment(departments); break;
            case 11: departments.displayHierarchy(); break;
            case 12: departments.displayPreorder(); break;
            case 13: departments.displayPostorder(); break;
            case 14: departments.displayLevelOrder(); break;
            case 15: departments.displayStatistics(); break;
            case 16: displayFacilityCategoryReport(facilities); break;
            case 17: graph.connectivityReport(); break;
            case 0: cout << "Goodbye.\n"; break;
            default: cout << "Invalid choice. Enter a number from 0 to 17.\n";
        }
    }
    return 0;
}