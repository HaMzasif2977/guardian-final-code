#include "GuardianManager.h"
#include <iostream>
using namespace std;

int main() {
    GuardianManager manager;
    int choice;

    while (true) {
        cout << "\n=== GUARDIAN AI ===\n";
        cout << "1. Add Reference Material\n";
        cout << "2. Submit Student Work\n";
        cout << "3. Run Detection\n";
        cout << "4. View Reports\n";
        cout << "5. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) manager.addReference();
        else if (choice == 2) manager.submitWork();
        else if (choice == 3) manager.runAnalysis();
        else if (choice == 4) manager.viewReports();
        else if (choice == 5) break;
        else cout << "Invalid Choice.\n";
    }
    return 0;
}