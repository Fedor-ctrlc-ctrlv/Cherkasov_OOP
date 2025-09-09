#include "CherkasovF1Pilots.h"
#include "utilities.h"
#include <iostream>
#include <locale>

using namespace std;

void setupLocale() {
    setlocale(LC_ALL, "rus");
    locale::global(locale("rus_rus.866"));
    wcin.imbue(locale("rus_rus.866"));
    wcout.imbue(locale("rus_rus.866"));
}

void displayMenu() {
    wcout << L"\nКАРТОТЕКА ПИЛОТОВ ФОРМУЛЫ-1" << endl;
    wcout << L"1. Добавить пилота" << endl;
    wcout << L"2. Показать всех пилотов" << endl;
    wcout << L"3. Сохранить в файл" << endl;
    wcout << L"4. Загрузить из файла" << endl;
    wcout << L"5. Очистить картотеку" << endl;
    wcout << L"6. Выход" << endl;
    wcout << L"Выберите действие (1-6): ";
}

int displayMenuWithValidation() {
    int choice;
    while (true) {
        displayMenu();
        choice = GetCorrectNumber(1, 6);
        return choice;
    }
}

int main() {
    setupLocale();

    CherkasovF1Pilots pilotsDatabase;
    int choice = 0;

    wcout << L"Добро пожаловать в картотеку пилотов Ф1!" << endl;
    wcout << L"Разработано: Черкасов" << endl;

    while (true) {
        choice = displayMenuWithValidation();

        switch (choice) {
        case 1:
            pilotsDatabase.addPilot();
            break;
        case 2:
            pilotsDatabase.displayAllPilots();
            break;
        case 3: {
            wstring filename = GetFileName(L"Введите имя файла для сохранения: ");
            pilotsDatabase.writeToFile(filename);
            break;
        }
        case 4: {
            wstring filename = GetFileName(L"Введите имя файла для загрузки: ");
            pilotsDatabase.readFromFile(filename);
            break;
        }
        case 5:
            pilotsDatabase.clearAll();
            break;
        case 6:
            wcout << L"Выход из программы. До свидания!" << endl;
            return 0;
        default:
            wcout << L"Неверный выбор! Попробуйте снова." << endl;
        }
    }

    return 0;
}