#include "CherkasovF1Pilots.h"
#include "utilities.h"
#include <iostream>
#include <fstream>
#include <locale>
#include <codecvt>

using namespace std;

CherkasovF1Pilots::CherkasovF1Pilots() {}

CherkasovF1Pilots::~CherkasovF1Pilots() {
    clearAll();
}

void CherkasovF1Pilots::addPilot() {
    CherkasovPilot* newPilot = new CherkasovPilot();
    newPilot->readFromConsole();
    pilots.push_back(newPilot);
    wcout << L"Пилот добавлен успешно!" << endl;
}

void CherkasovF1Pilots::displayAllPilots() const {
    if (pilots.empty()) {
        wcout << L"Картотека пуста!" << endl;
        return;
    }

    wcout << L"\nКАРТОТЕКА ПИЛОТОВ Ф1" << endl;
    wcout << L"Автор: " << author << endl;
    wcout << L"Количество пилотов: " << pilots.size() << endl;

    for (size_t i = 0; i < pilots.size(); ++i) {
        wcout << L"Пилот #" << i + 1 << endl;
        pilots[i]->displayToConsole();
    }
}

bool CherkasovF1Pilots::isFileExists(const wstring& filename) const {
    ifstream file(filename);
    return file.good();
}

void CherkasovF1Pilots::readFromFile(const wstring& filename) {
    if (!isFileExists(filename)) {
        wcout << L"Файл '" << filename << L"' не существует!" << endl;
        return;
    }

    wifstream inFile(filename);
    if (!inFile) {
        wcout << L"Ошибка открытия файла для чтения!" << endl;
        return;
    }

    inFile.imbue(locale(inFile.getloc(), new codecvt_utf8<wchar_t>));

    clearAll();

    int count;
    inFile >> count;
    inFile.ignore();

    for (int i = 0; i < count; ++i) {
        CherkasovPilot* newPilot = new CherkasovPilot();
        newPilot->readFromFile(inFile);
        pilots.push_back(newPilot);
    }

    inFile.close();
    wcout << L"Данные загружены из файла: " << filename << endl;
}

void CherkasovF1Pilots::writeToFile(const wstring& filename) const {
    if (pilots.empty()) {
        wcout << L"Нет данных для сохранения!" << endl;
        return;
    }

    wofstream outFile(filename);
    if (!outFile) {
        wcout << L"Ошибка открытия файла для записи!" << endl;
        return;
    }

    outFile.imbue(locale(outFile.getloc(), new codecvt_utf8<wchar_t>));

    outFile << pilots.size() << endl;

    for (const auto& pilot : pilots) {
        pilot->writeToFile(outFile);
    }

    outFile.close();
    wcout << L"Данные сохранены в файл: " << filename << endl;
}

void CherkasovF1Pilots::clearAll() {
    for (auto& pilot : pilots) {
        delete pilot;
    }
    pilots.clear();
    wcout << L"Картотека очищена!" << endl;
}