CSCE 2110 Project 2 - 
Loads campus data files and lets a user search facilities (customhash table), explore a building graph (BFS), and browse a department tree.

Build with `make`.

Run with `./campus [data-directory]`. The data directory defaults to `data`
and must contain `buildings.txt`, `connections.txt`, `facilities.txt`, and
`departments.txt`.

Project layout:
- `data/` - default input files
- `include/` - module headers
- `src/` - facility, loader, utility, and main implementations
- `CampusGraph.cpp` / `CampusGraph.h` - campus graph and BFS
- `DepartmentTree.cpp` / `DepartmentTree.h` - department tree and traversals
- `testdata/` - validation and collision fixtures

--------------------------------------------

We’re building a C++ program that helps users find places on campus. It reads four text files that contain information about buildings, walkways, facilities, and departments.

A custom separate-chaining hash table finds facilities by ID, such as F004.
Facility name and category searches scan accepted facility records.

A graph; shows which buildings are connected. Breadth-first search (BFS) finds the buildings you can reach from a starting point.

A tree; shows how colleges and departments are organized.

The final version adds shortest walking routes, facility name and category
searches, a facility category report, graph connectivity, and department
statistics. Reports are computed from loaded records rather than hard-coded
sample data.


