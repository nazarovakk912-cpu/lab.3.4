#pragma once
#include "SymString.h"
#include "HexString.h"
using namespace std;

class Factory {
public:
    static SymString* createSymString(string id, string val);
    static HexString* createHexString(string id, string val);
    static void deleteObject(SymString* obj);
};