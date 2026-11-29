// facilityops.cpp: implementations of menu operations for facilities, the search uses the custom hash table - Nathan Moody
#include <iostream>
#include <vector>
#include <iomanip>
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
    cout <<"Total facilities: "<<facilities.size()<<"\n\n";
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
        	cout<<"Invalid format: an ID is F followed by exactly three digits.\n\n";
        	return;
    	}
    	const Facility* f = table.find(id);
    	if (f == nullptr) {
        	cout<<"Not found: no facility with ID "<<id<<"\n";
    	}
	else {
        	cout<<"Found: "<<f->name<<" | "<<f->building<<" | "<<f->category<<"\n";
    	}
	cout<<endl;
}
//End

/*Searches for facility via name, uses vector due to potential facilities with matching names,
vector will print all of them rather than just one.*/
void searchFacilityByName(const std::vector<Facility>& facilities){
    	//Error Messages
	if(facilities.empty()){
        	cout <<"No facilities are loaded.\n";
        	return;
    	}
		//Prompt Input
	string input = promptLine("Enter facility Name: ");
		//End
	if(input.empty()){
		cout<<"Error: Name cannot be blank.\n";
		return;
	}
	//End

	//Count Declaration
	int nameCount=0;
	//End

	//Loops through vector, prints facilities that match the given name
	for(size_t i=0; i<facilities.size(); i++) {
        	if(checkEqual(facilities[i].name, input)){
			cout<<facilities[i].id <<" | "<< facilities[i].name<<" | "<<facilities[i].building <<" | "<<facilities[i].category<<"\n";
			nameCount++;
    		}
	}
		//Error message for if no facilities have that name
	if(nameCount==0){
		cout<<"No facilities with that Name\n";
	}
		//End
	cout<<"Total Facilities with this Name: "<<nameCount<<"\n";
	//End
	cout<<endl;
}
//End

/*Searchs for facility via categoryuses vector due to potential facilities with
matching categories, vector will print all of them rather than just one*/
void searchFacilityByCategory(const std::vector<Facility>& facilities){
        //Error Messages
        if(facilities.empty()){
                cout <<"No facilities are loaded.\n";
                return;
        }
        	//Prompt Input
        string input = promptLine("Enter facility Category: ");
        	//End
        if(input.empty()){
                cout<<"Error: Category cannot be blank.\n";
                return;
        }
        //End

	//Count
        int catCount=0;
	//End

        //Loops through vector, prints facilities that match the given category
        for(size_t i=0; i<facilities.size(); i++) {
                if(checkEqual(facilities[i].category, input)){
                        cout<<facilities[i].id <<" | "<< facilities[i].name<<" | "<<facilities[i].building <<" | "<<facilities[i].category<<"\n";
                        catCount++;
                }
        }
		//Error Message if there are no facilities matching the category
        if(catCount==0){
                cout<<"No facilities with that Category\n";
        }
        	//End
 	cout<<"Total Facilities with this Category: "<<catCount<<"\n";
	//End
	cout<<endl;
}
//End

//Prints each category, with count, the percentage of facilities in the category, anda total
void facilityCategoryReport(const std::vector<Facility>& facilities){
	//Error Message
	if(facilities.empty()){
		cout<<"No facilities available.\nTotal: 0\n";
		return;
	}
	//End

	/*vectors that act as a pair, categories[1] is a category name and
	counts[1] is how many facilities have that category*/
	vector<string> categories;
	vector<int> counts;
	//End

	//Loops through every facility
	for(size_t i=0; i<facilities.size(); i++) {
		//Bool for if a new category is found, becomes false at the start of each loop
		bool found = false;
		//End

		//Looks through currenly found categories
		for(size_t j=0; j<categories.size(); j++){
			/*If the facility category matches a found category: inrememnt the count
			for that category and mark it as found*/
			if(checkEqual(categories[j], facilities[i].category)){
				counts[j]+=1;
				found=true;
				break;
			}
			//End
		}
		//End

		/*If it is not found this means a new category, add the category of the facility
		into the categories vector and increment the matching count by one as we found a
		facility of that category*/
		if (!found){
			categories.push_back(facilities[i].category);
			counts.push_back(1);
		}
		//End
	}
	//End of first for loop

	cout<<fixed<<setprecision(1);

	//Loops through categories and prints all with total and percentage
	for(size_t i=0; i<categories.size(); i++){
	cout<<categories[i]<<" | "<<counts[i]<<" | "<<(counts[i]*100.0 / facilities.size())<<"%\n";
	}
	//End

        cout<<fixed<<setprecision(1);

        //Loops through categories and prints all with total and percentage
        for(size_t i=0; i<categories.size(); i++){
        cout<<categories[i]<<" | "<<counts[i]<<" | "<<(counts[i]*100.0 / facilities.size())<<"%\n";
        }
	cout<<"Total | "<<facilities.size()<<" | 100.0%\n";
        //End
	cout<<endl;
}
//End
