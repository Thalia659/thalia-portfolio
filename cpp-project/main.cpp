#include "GroceryTracker.h"

int main() {
    GroceryTracker tracker;
    tracker.ReadFile("CS210_Project_Three_Input_File.txt");
    tracker.WriteBackupFile("frequency.dat");

    int choice;
    string item;

    do {
        cout << "\n1. Search item frequency\n";
        cout << "2. Display all frequencies\n";
        cout << "3. Display histogram\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter item name: ";
            cin >> item;
            cout << item << " " << tracker.GetFrequency(item) << endl;
            break;
        case 2:
            tracker.PrintAllFrequencies();
            break;
        case 3:
            tracker.PrintHistogram();
            break;
        case 4:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 4);

    return 0;
}
