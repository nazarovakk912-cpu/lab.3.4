#include "SymString.h"
#include <iostream>
using namespace std;

SymString::SymString(string id, string value) : id(id), value(value) {}

SymString::~SymString() {}

string SymString::getId() const { return id; }
string SymString::getValue() const { return value; }

void SymString::show() const {
    cout << "[SymString] ID: " << id << " | Значення: " << value << endl;
}

SymString operator-(const SymString& s1, const SymString& s2) {
    string v1 = s1.value;
    string v2 = s2.value;
    size_t pos = v1.find(v2);

    // Якщо s2 є підрядком s1, видаляємо його
    if (pos != string::npos) {
        v1.erase(pos, v2.length());
    }

    return SymString(s1.id + "_minus_" + s2.id, v1);
}