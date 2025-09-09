#pragma once
#include "CherkasovPilot.h"
#include <vector>
#include <fstream>
#include <string>

class CherkasovF1Pilots {
private:
    std::vector<CherkasovPilot*> pilots;
    std::wstring author = L"Черкасов";

public:
    CherkasovF1Pilots();
    ~CherkasovF1Pilots();

    void addPilot();
    void displayAllPilots() const;
    void readFromFile(const std::wstring& filename);
    void writeToFile(const std::wstring& filename) const;
    void clearAll();

    bool isFileExists(const std::wstring& filename) const;
    bool isFileWritable(const std::wstring& filename) const;

    size_t getCount() const { return pilots.size(); }
    std::wstring getAuthor() const { return author; }
};