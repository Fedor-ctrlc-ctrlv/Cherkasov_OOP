#include "CherkasovManager.h"
#include "utilities.h"
#include <locale>

BOOST_CLASS_EXPORT_IMPLEMENT(CherkasovManager)

CherkasovManager::CherkasovManager() : experience(0), salary(0.0) {}
CherkasovManager::~CherkasovManager() {}

void CherkasovManager::readFromConsole() {
    std::wcout << L"\nВвод данных менеджера" << std::endl;

    std::wcout << L"Имя: ";
    firstName = GetNonEmptyString();

    std::wcout << L"Фамилия: ";
    lastName = GetNonEmptyString();

    std::wcout << L"Команда: ";
    team = GetNonEmptyString();

    std::wcout << L"Возраст (25-70): ";
    age = GetCorrectNumber(25, 70);

    std::wcout << L"Количество побед команды: ";
    wins = GetCorrectNumber(0, 200);

    std::wcout << L"Стаж работы (лет): ";
    experience = GetCorrectNumber(0, 50);

    std::wcout << L"Зарплата: ";
    salary = GetCorrectNumber(0, 1000000);

    std::wcout << L"Отдел: ";
    department = GetNonEmptyString();
}

void CherkasovManager::displayToConsole() const {
    std::wcout << L"Менеджер: " << firstName << L" " << lastName << std::endl;
    std::wcout << L"Команда: " << team << std::endl;
    std::wcout << L"Возраст: " << age << L" лет" << std::endl;
    std::wcout << L"Победы команды: " << wins << std::endl;
    std::wcout << L"Стаж: " << experience << L" лет" << std::endl;
    std::wcout << L"Зарплата: " << salary << L" $" << std::endl;
    std::wcout << L"Отдел: " << department << std::endl;
}