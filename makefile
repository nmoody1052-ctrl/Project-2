CXX = g++
CXXFLAGS = -std=c++11 -Wall -Iinclude -I.
campus: src/*.cpp include/*.h CampusGraph.cpp CampusGraph.h DepartmentTree.cpp DepartmentTree.h
	$(CXX) $(CXXFLAGS) src/*.cpp CampusGraph.cpp DepartmentTree.cpp -o campus
clean:
	rm -f campus