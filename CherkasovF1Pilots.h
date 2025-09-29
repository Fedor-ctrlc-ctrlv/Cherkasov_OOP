#pragma once
#include "CherkasovPilot.h"
#include "CherkasovManager.h"
#include <vector>
#include <fstream>
#include <string>
#include <memory>

class CherkasovF1Pilots {
private:
    std::vector<std::shared_ptr<CherkasovPilot>> pilots;

public:
    CherkasovF1Pilots();
    ~CherkasovF1Pilots();

    void addPilot();
    void addManager();
    void displayAllPilots() const;
    void clearAll();

    void readFromFile(const std::wstring& filename);
    void writeToFile(const std::wstring& filename) const;

    bool isFileExists(const std::wstring& filename) const;
    size_t getCount() const { return pilots.size(); }
};