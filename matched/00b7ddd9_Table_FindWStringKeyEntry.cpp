// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#pragma intrinsic(wcscmp)
struct Entry {
    const wchar_t* key;
    int data[3];
};
struct Table {
    char pad[0x24];
    Entry* entries;
    int count;
};

// FUNCTION: 00b7ddd9
Entry* __stdcall Table_FindWStringKeyEntry(Table* table, const wchar_t* key)
{
    for (int i = 0; i < table->count; ++i) {
        if (wcscmp(key, table->entries[i].key) == 0)
            return &table->entries[i];
    }
    return 0;
}
