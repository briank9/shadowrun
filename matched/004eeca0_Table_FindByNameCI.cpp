// STATUS: MATCH
// DOES: [Containers] Finds an entry of 12 bytes by its name, without a difference between upper and lower case; returns null if there is none.
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

struct Entry {
    int id;
    const char* name;
    int value;
};

struct Table {
    char pad[0x24];
    int count;
    Entry* data;
    Entry* FindByNameCI(const char* name);
};

// FUNCTION: 004eeca0
Entry* Table::FindByNameCI(const char* name) {
    for (int i = 0; i < count; ++i) {
        if (_stricmp(name, data[i].name) == 0)
            return &data[i];
    }
    return 0;
}
