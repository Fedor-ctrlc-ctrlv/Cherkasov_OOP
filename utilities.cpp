#include "utilities.h"
#include <iostream>
#include <locale>

using namespace std;

template <typename T>
T GetCorrectNumber(T min, T max) {
    T x;

    while (true) {
        if (wcin >> x) {
            if (wcin.peek() == L'\n') {
                if (x >= min && x <= max) {
                    wcin.ignore();
                    return x;
                }
            }
        }

        wcin.clear();
        while (wcin.get() != L'\n' && !wcin.eof()) {}

        wcout << L"Ошибка ввода! Попробуйте снова (" << min << L"-" << max << L"): ";
    }
}

template int GetCorrectNumber<int>(int min, int max);

wstring GetNonEmptyString() {
    wstring str;
    while (true) {
        getline(wcin, str);
        if (!str.empty()) {
            return str;
        }
        wcout << L"Строка не может быть пустой! Попробуйте снова: ";
    }
}

wstring GetFileName(const wstring& prompt) {
    wcout << prompt;
    return GetNonEmptyString();
}