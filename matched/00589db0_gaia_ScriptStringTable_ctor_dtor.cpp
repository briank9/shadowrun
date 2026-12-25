// STATUS: MATCH
// NAME: gaia::ScriptStringTable::ScriptStringTable
// DOES: [Scripts] Creates an empty table for the texts of mission scripts.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Entry { int key; void* value; ~Entry(); };
struct Base {
    virtual ~Base();
    int pad[2];
    Base(int);
};
struct ScriptStringTable : Base {
    struct Buffer {
        int a, b;
        Buffer() : a(0), b(0) {}
        ~Buffer();
    } storage;
    std::vector<Entry> entries;
    virtual ~ScriptStringTable();
    ScriptStringTable(int);
};

// FUNCTION: 00589db0 ??0ScriptStringTable@@QAE@H@Z
ScriptStringTable::ScriptStringTable(int arg)
    : Base(arg) {}
