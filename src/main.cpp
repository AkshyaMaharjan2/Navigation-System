
#include <iostream>
#include <string>


#include "CampusGraph.h"
#include "DepartmentTree.h"
#include "Facility.h"
#include "HashTable.h"

using namespace std;

int main()
{
  
    CampusGraph campus;

    // Load input files
    campus.loadBuildings("data/buildings.txt");
    campus.loadConnections("data/connections.txt");

    // Load facilities only after the accepted building list is available.
    FacilityManager facilityManager;
    facilityManager.loadFromFile("data/facilities.txt", campus.getBuildingNames());
  
  
    // Create Department Tree object
    DepartmentTree departmentTree;

    // Load departments from file
    cout << "Loading department information..." << endl;

    if (departmentTree.loadFromFile("data/departments.txt"))
    {
        cout << "Departments loaded successfully." << endl;
    }
    else
    {
        cout << "Error: Could not load departments file." << endl;
    }

    int choice = 0;

    // Main menu
    do
    {
        cout << "\n========================================" << endl;
        cout << "       SMART CAMPUS NAVIGATION SYSTEM" << endl;
        cout << "========================================" << endl;

        

        cout << "1. View All Facilities\n";
        cout << "2. Search Facility by ID\n";
        cout << "3. Search Facility by Name\n";
        cout << "4. Search Facility by Category\n";

         cout << "\n===== CAMPUS NAVIGATION =====\n";

        cout << "5. View Campus Graph\n";
        cout << "6. Display graph counts and degree\n";
        cout << "7. Find Reachable Buildings (BFS) \n";
        cout << "8. Find Shortest Path (BFS) \n";
        

        cout << "\n--- Department Tree Management ---" << endl;
        cout << "9. Add Department" << endl;
        cout << "10. Search Department" << endl;
        cout << "11. Display Department Hierarchy" << endl;
        cout << "12. Preorder Traversal" << endl;
        cout << "13. Postorder Traversal" << endl;
        cout << "14. Level Order Traversal" << endl;
        cout << "15. Department Statistics" << endl;

      
        cout << "16. Facility Category Report" << endl;
        cout << "17.  Graph Connectivity Report\n";
        cout << "18. Exit" << endl;

        cout << "\nEnter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
      
      
        string startName;
        string endName;

        switch (choice)
        {

            case 1:
            facilityManager.displayAllFacilities();
            break;

            case 2: {
                string id;
                cout << "Enter Facility ID: ";
                cin >> id;

                facilityManager.searchByID(id);
                break;
            }

            case 3: {
                string name;
                cin.ignore(10000, '\n');

                cout << "Enter Facility Name: ";
                getline(cin, name);

                facilityManager.searchByName(name);
                break;
            }

            case 4: {
                string category;

                cin.ignore(10000, '\n');

                cout << "Enter Facility Category: ";
                getline(cin, category);

                facilityManager.searchByCategory(category);

                break;
            }

            case 5:
                campus.displayBuildings();
                break;

            case 6:
                campus.displayGraphCountsAndDegree();
                break; 


            case 7:
                cout << "Enter starting building Name: ";
                cin >> startName;

                campus.BFS(startName);
                break;

            case 8:
                cout << "Enter starting building Name: ";
                cin >> startName;

                cout << "Enter destination building Name: ";
                cin >> endName;

                campus.shortestPath(startName, endName);
                break;

                
         
            // Add Department
            case 9:
            {
                string departmentName;
                string parentName;

                cout << "Enter department name: ";
                getline(cin >> ws, departmentName);

                if (departmentTree.isEmpty())
                {
                    departmentTree.addDepartment(departmentName);
                }
                else
                {
                    cout << "Enter parent department name: ";
                    getline(cin, parentName);

                    departmentTree.addDepartment(
                        departmentName, parentName
                    );
                }

                break;
            }

            // Search Department
            case 10:
            {
                string departmentName;

                cout << "Enter department name to search: ";
                getline(cin >> ws, departmentName);

                departmentTree.searchDepartment(departmentName);

                break;
            }

            // Display Hierarchy
            case 11:
                departmentTree.displayHierarchy();
                break;

            // Preorder Traversal
            case 12:
                departmentTree.preorderTraversal();
                break;

            // Postorder Traversal
            case 13:
                departmentTree.postorderTraversal();
                break;

            // Level Order Traversal
            case 14:
                departmentTree.levelOrderTraversal();
                break;

            // Department Statistics
            case 15:
                departmentTree.displayStatistics();
                break;

            
            case 16:

                facilityManager.displayCategoryReport();
                break;

               case 17:
                campus.connectivityReport();
                break;


            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 18);

    return 0;
}
