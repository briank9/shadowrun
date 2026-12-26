// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Registers a function that supplies the picture of a special character and refreshes the fonts.
// NAME: XuiCustomGlyphs_Set
extern "C" void* __cdecl memset(void*, int, unsigned int);

void* __stdcall Mem_Realloc(void* p, unsigned size);   // 0x427740
int __stdcall Release_IfNotNull(void* p);              // 0x427760

struct Hash {
    char pad[0x18];
    Hash* next;
    void* HashTable_FindOrInsertWord(unsigned short key);
};
static Hash* g_hashList;

struct Entry {
    short key;
    int a;
    int b;
};

struct ShortMap {
    Entry* entries;
    int count;
    int Set(short key, int a, int b);
};

// FUNCTION: 00ba91ae
int ShortMap::Set(short key, int a, int b)
{
    if (key == 0)
        return 0x80070057;
    int slot = -1;
    for (int i = 0; i < count; i++) {
        if (entries[i].key == key) {
            entries[i].a = a;
            entries[i].b = b;
            goto notify;
        }
        if (entries[i].key == 0 && slot == -1)
            slot = i;
    }
    if (slot == -1) {
        Entry* ne = (Entry*)Mem_Realloc(entries, (count + 20) * sizeof(Entry));
        if (ne == 0)
            return 0x8007000e;
        memset(ne + count, 0, 20 * sizeof(Entry));
        slot = count;
        entries = ne;
        count = slot + 20;
        Release_IfNotNull(ne);
    }
    entries[slot].key = key;
    entries[slot].a = a;
    entries[slot].b = b;
notify:
    for (Hash* h = g_hashList; h != 0; h = h->next)
        h->HashTable_FindOrInsertWord(key);
    return 0;
}
