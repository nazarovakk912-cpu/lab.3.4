#pragma once
#include "SymString.h"
using namespace std;

class HexString : public SymString {
public:
    HexString(string id = "", string value = "");

    void show() const override;
    void ShowBin() const;

    friend HexString operator-(const HexString& s1, const HexString& s2);
};