// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the number of a named frame in the timeline of a menu element; -1 when it is missing.
// NAME: XuiElement_FindNamedFrame
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
struct Entry { const wchar_t* name; int index; int reserved[2]; };
struct Table {
    char pad[0x24];
    Entry* entries;
    int count;
};
struct Owner {
    char pad[0xe0];
    Table* table;
    int lookup(const wchar_t*, int*);
};

// FUNCTION: 00b89a10
int Owner::lookup(const wchar_t* name, int* index) {
    *index = -1;
    Table* t = table;
    if (!t)
        return 0;
    {
        for (int i = 0; i < t->count; ++i) {
            if (!wcscmp(name, t->entries[i].name)) {
                *index = t->entries[i].index;
                return 0;
            }
        }
    }
    return 0;
}
