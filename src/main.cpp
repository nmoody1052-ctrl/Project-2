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
        "|                    Mahamat Moussa mmm0766                    |\n"<<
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
	DepartmentTree tree;

    	// Load in the required order
		//Loads Buildings
    	loadBuildings(buildings, dataDir + "/buildings.txt");
		//End

		//Add Buildings to Graph
	for(size_t i=0;i<buildings.size(); i++){
		graph.addBuilding(buildings[i]);
	}
		//End

		//Loads Connections
	graph.loadConnections(dataDir + "/connections.txt");
		//End

    		//Load Facilities
    	loadFacilities(facilities, table, buildings, dataDir + "/facilities.txt");
    		//End

		//Loads departments
	tree.loadFromFile(dataDir + "/departments.txt");
		//End
	//End

    	int choice = -1;
    	while (choice != 0) {
        	menu();
        	choice = readMenuChoice(17);
        	switch (choice) {
        		case 1: displayFacilities(facilities); break;
            		case 2: searchFacilityById(table); break;
            		case 3: searchFacilityByName(facilities); break;
	 		case 4: searchFacilityByCategory(facilities); break;
			case 5: graph.displayGraph(); break;
			case 6: graph.displayStatistics(); break;
			case 7: promptBfsReachability(graph); break;
			case 8: promptShortestPath(graph); break;
			case 9: promptAddDepartment(tree); break;
			case 10: promptSearchDepartment(tree); break;
			case 11: tree.displayHierarchy(); break;
			case 12: tree.displayPreorder(); break;
			case 13: tree.displayPostorder(); break;
			case 14: tree.displayLevelOrder(); break;
			case 15: tree.displayStatistics(); break;
			case 16: facilityCategoryReport(facilities); break;
			case 17: graph.connectivityReport(); break;
            		case 0:
				cout << "Goodbye.\n"; return 0;
            		default: cout << "Invalid choice. Enter a number from 0 to 17.\n";
        	}
    	}
    	return 0;
}
