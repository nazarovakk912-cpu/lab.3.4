#include "HexString.h"
#include <iostream>
#include <bitset>
#include <sstream>
#include <algorithm>
using namespace std;

HexString::HexString(string id, string value) : SymString(id, value) {}

void HexString::show() const {
    cout << "[HexString] ID: " << id << " | Значення (Hex): " << value << endl;
}

void HexString::ShowBin() const {
    try {
        unsigned long long v = stoull(value, nullptr, 16);
        string bin = bitset<64>(v).to_string();
        bin.erase(0, min(bin.find_first_not_of('0'), bin.size() - 1));
        cout << "Двійкове зображення для " << id << " (" << value << "_16): " << bin << "_2" << endl;
    }
    catch (...) {
        cout << "Помилка: Неправильний формат шістнадцяткового числа для " << id << endl;
    }
}

HexString operator-(const HexString& s1, const HexString& s2) {
    try {
        unsigned long long v1 = stoull(s1.value, nullptr, 16);
        unsigned long long v2 = stoull(s2.value, nullptr, 16);

        // Віднімання тільки для додатних чисел
        unsigned long long res = (v1 >= v2) ? (v1 - v2) : 0;

        stringstream ss;
        ss << hex << uppercase << res;

        return HexString(s1.id + "_minus_" + s2.id, ss.str());
    }
    catch (...) {
        return HexString("error", "0");
    }
}