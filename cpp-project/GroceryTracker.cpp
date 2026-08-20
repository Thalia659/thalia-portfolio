#include "GroceryTracker.h"

void GroceryTracker::ReadFile(string filename) {
    ifstream file(filename);
    string item;
    while (file >> item) {
        itemFrequency[item]++;
    }
    file.close();
}

int GroceryTracker::GetFrequency(string item) {
    return itemFrequency[item];
}

void GroceryTracker::PrintAllFrequencies() {
    for (auto const& pair : itemFrequency) {
        cout << pair.first << " " << pair.second << endl;
    }
}

void GroceryTracker::PrintHistogram() {
    for (auto const& pair : itemFrequency) {
        cout << pair.first << " ";
        for (int i = 0; i < pair.second; ++i) cout << "*";
        cout << endl;
    }
}

void GroceryTracker::WriteBackupFile(string filename) {
    ofstream outFile(filename);
    for (auto const& pair : itemFrequency) {
        outFile << pair.first << " " << pair.second << endl;
    }
    outFile.close();
}
