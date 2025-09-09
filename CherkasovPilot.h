#pragma once
#include <iostream>
#include <fstream>
#include <string>

class CherkasovPilot {
private:
    std::wstring firstName;
    std::wstring lastName;
    std::wstring team;
    int age;
    int wins;

public:
    CherkasovPilot();
    ~CherkasovPilot();

    void readFromConsole();
    void displayToConsole() const;
    void readFromFile(std::wifstream& inFile);
    void writeToFile(std::wofstream& outFile) const;

    std::wstring getFirstName() const { return firstName; }
    std::wstring getLastName() const { return lastName; }
    std::wstring getTeam() const { return team; }
    int getAge() const { return age; }
    int getWins() const { return wins; }
};
