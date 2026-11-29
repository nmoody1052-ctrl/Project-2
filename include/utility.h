//Utility.h: Utility functions declarations for strings, comparing, uppercase, lowercase, and triming whitespace - Nathan Moody
//Now includes all general utility functions (Like reading menu options) so there aren't a bajillion extra .h files!
#ifndef UTILITY_H
#define UTILITY_H
#include <string>
#include <vector>

//Trim (Trims whitespace off of a string)
std::string trim(const std::string& s);
//End

//toUpper (Uppercases a string)
std::string toUpper(const std::string& s);
//End

//toLower (Lowercases a string)
std::string toLower(const std::string& s);
//End

//checkEqual (checks if strings are equal {ignores case})
bool checkEqual(const std::string& a, const std::string& b);
//End

//Splits a list (thingA|thingB|ThingC) into seperate strings
std::vector<std::string> splitFields(const std::string& line, char delim);
//End

// Removes a UTF-8 BOM from the first line of a text file.
std::string stripBom(const std::string& line);

// Returns true for blank lines and comments beginning with '#'.
bool isSkippable(const std::string& line);

// Splits a pipe-delimited line and trims each field.
std::vector<std::string> splitPipe(const std::string& line);

//checks if facility ID is valid
bool isValidFacilityId(const std::string& id);
//End

//Shows input prompt, reads a whole line, returns it trimmed
std::string promptLine(const std::string& prompt);
//End

//Reads Menu Chouce
int readMenuChoice(int maxChoice);
//End

#endif