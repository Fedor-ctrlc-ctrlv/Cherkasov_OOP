#include "CherkasovPilot.h"
#include "utilities.h"
#include <locale>
using namespace std;
CherkasovPilot::CherkasovPilot() : firstName(L""), lastName(L""), team(L""), age(0), wins(0) {}

CherkasovPilot::~CherkasovPilot() {}

void CherkasovPilot::readFromConsole() {
    wcout << L"\nВвод данных пилота" << endl;

    wcout << L"Имя: ";
    firstName = GetNonEmptyString();

    wcout << L"Фамилия: ";
    lastName = GetNonEmptyString();

    wcout << L"Команда: ";
    team = GetNonEmptyString();

    wcout << L"Возраст (18-60): ";
    age = GetCorrectNumber(18, 60);

    wcout << L"Количество побед (0-200): ";
    wins = GetCorrectNumber(0, 200);
}

void CherkasovPilot::displayToConsole() const {
    wcout << L"Пилот: " << firstName << L" " << lastName << endl;
    wcout << L"Команда: " << team << endl;
    wcout << L"Возраст: " << age << L" лет" << endl;
    wcout << L"Победы: " << wins << endl;
}

void CherkasovPilot::readFromFile(wifstream& inFile) {
    getline(inFile, firstName);
    getline(inFile, lastName);
    getline(inFile, team);
    inFile >> age;
    inFile >> wins;
    inFile.ignore();
}

void CherkasovPilot::writeToFile(wofstream& outFile) const {
    outFile << firstName << endl;
    outFile << lastName << endl;
    outFile << team << endl;
    outFile << age << endl;
    outFile << wins << endl;
}