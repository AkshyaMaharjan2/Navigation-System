# Navigation-System
Smart Campus Navigation and Facility Analytics System




To run the file

g++ -std=c++11 -Wall -Wextra -Iinclude \
src/main.cpp \
src/member_a_Christon/Facility.cpp \
src/member_a_Christon/HashTable.cpp \
src/member_b_Om/CampusGraph.cpp \
src/member_c_Akshya/DepartmentTree.cpp \
src/FileLoader.cpp \
-o campus



--> ./campus

View all facilities
Search facility by ID
Search facility by name
Search facility by category

View campus graph
Display graph counts and degrees

Find reachable buildings (BFS)
Find shortest path (BFS)

Add department
Search department
Display department hierarchy*
Preorder traversal**
Postorder traversal
Level-order traversal
Department statistics

Facility category report
Graph connectivity report
Exit