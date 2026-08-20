#pragma once
#include <iostream>
#include <fstream>
#include <map>
#include <string>
using namespace std;

class GroceryTracker {
private:
    map<string, int> itemFrequency;

public:
    void ReadFile(string filename);
    int GetFrequency(string item);
    void PrintAllFrequencies();
    void PrintHistogram();
    void WriteBackupFile(string filename);
};
