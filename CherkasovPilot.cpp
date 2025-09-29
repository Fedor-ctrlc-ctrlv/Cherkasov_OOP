#include "CherkasovPilot.h"
#include "utilities.h"
#include <locale>
#include <iostream>
CherkasovPilot::CherkasovPilot() : firstName(L""), lastName(L""), team(L""), age(0), wins(0) {}

CherkasovPilot::~CherkasovPilot() {}

void CherkasovPilot::readFromConsole() {
    std::wcout << L"\nВвод данных пилота" << std::endl;

    std::wcout << L"Имя: ";
    firstName = GetNonEmptyString();

    std::wcout << L"Фамилия: ";
    lastName = GetNonEmptyString();

    std::wcout << L"Команда: ";
    team = GetNonEmptyString();

    std::wcout << L"Возраст (18-60): ";
    age = GetCorrectNumber(18, 60);

    std::wcout << L"Количество побед: ";
    wins = GetCorrectNumber(0, 200);
}

void CherkasovPilot::displayToConsole() const {
    std::wcout << L"Пилот: " << firstName << L" " << lastName << std::endl;
    std::wcout << L"Команда: " << team << std::endl;
    std::wcout << L"Возраст: " << age << L" лет" << std::endl;
    std::wcout << L"Победы: " << wins << std::endl;
}
