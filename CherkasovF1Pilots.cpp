#include "CherkasovF1Pilots.h"
#include "utilities.h"
#include <locale>
#include <iostream>
#include <fstream>


#include <boost/archive/binary_iarchive.hpp>
#include <boost/archive/binary_oarchive.hpp>

CherkasovF1Pilots::CherkasovF1Pilots() {}
CherkasovF1Pilots::~CherkasovF1Pilots() {
    clearAll();
}

void CherkasovF1Pilots::addPilot() {
    auto newPilot = std::make_shared<CherkasovPilot>();
    newPilot->readFromConsole();
    pilots.push_back(newPilot);
    std::wcout << L"Пилот добавлен успешно!" << std::endl;
}

void CherkasovF1Pilots::addManager() {
    auto newManager = std::make_shared<CherkasovManager>();
    newManager->readFromConsole();
    pilots.push_back(newManager);
    std::wcout << L"Менеджер добавлен успешно!" << std::endl;
}

void CherkasovF1Pilots::displayAllPilots() const {
    if (pilots.empty()) {
        std::wcout << L"Картотека пуста!" << std::endl;
        return;
    }

    std::wcout << L"\nКАРТОТЕКА ПИЛОТОВ И МЕНЕДЖЕРОВ Ф1" << std::endl;
    std::wcout << L"Количество записей: " << pilots.size() << std::endl;

    for (size_t i = 0; i < pilots.size(); ++i) {
        std::wcout << L"Запись #" << i + 1 << L" (" << pilots[i]->getType() << L")" << std::endl;
        pilots[i]->displayToConsole();
    }
}

bool CherkasovF1Pilots::isFileExists(const std::wstring& filename) const {
    std::ifstream file(filename, std::ios::binary);
    return file.good();
}

void CherkasovF1Pilots::readFromFile(const std::wstring& filename) {
    if (!isFileExists(filename)) {
        std::wcout << L"Файл '" << filename << L"' не существует!" << std::endl;
        return;
    }

    std::ifstream inFile(filename, std::ios::binary);
    if (!inFile) {
        std::wcout << L"Ошибка открытия файла для чтения!" << std::endl;
        return;
    }

    try {
        boost::archive::binary_iarchive ia(inFile);

        clearAll();
        ia >> pilots;

        std::wcout << L"Данные загружены из БИНАРНОГО файла: " << filename << std::endl;
    }
    catch (const boost::archive::archive_exception& e) {
        std::wcout << L"Ошибка при чтении бинарного архива Boost: " << e.what() << std::endl;
    }
    catch (const std::exception& e) {
        std::wcout << L"Ошибка при загрузке файла: " << e.what() << std::endl;
    }
}

void CherkasovF1Pilots::writeToFile(const std::wstring& filename) const {
    if (pilots.empty()) {
        std::wcout << L"Нет данных для сохранения!" << std::endl;
        return;
    }

    std::ofstream outFile(filename, std::ios::binary);
    if (!outFile) {
        std::wcout << L"Ошибка открытия файла для записи!" << std::endl;
        return;
    }

    try {
        boost::archive::binary_oarchive oa(outFile);

        oa << pilots;

        std::wcout << L"Данные сохранены в БИНАРНЫЙ файл: " << filename << std::endl;
    }
    catch (const boost::archive::archive_exception& e) {
        std::wcout << L"Ошибка при записи бинарного архива Boost: " << e.what() << std::endl;
    }
    catch (const std::exception& e) {
        std::wcout << L"Ошибка при сохранении файла: " << e.what() << std::endl;
    }
}

void CherkasovF1Pilots::clearAll() {
    pilots.clear();
    std::wcout << L"Картотека очищена!" << std::endl;
}