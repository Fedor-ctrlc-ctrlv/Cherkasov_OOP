#pragma once
#include <iostream>
#include <limits>
#include <string>
#include <fstream>

template <typename T>
T GetCorrectNumber(T min, T max);

std::wstring GetNonEmptyString();
std::wstring GetFileName(const std::wstring& prompt);

