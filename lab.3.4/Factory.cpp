#include "Factory.h"
using namespace std;

SymString* Factory::createSymString(string id, string val) {
    return new SymString(id, val);
}

HexString* Factory::createHexString(string id, string val) {
    return new HexString(id, val);
}

void Factory::deleteObject(SymString* obj) {
    delete obj;
}