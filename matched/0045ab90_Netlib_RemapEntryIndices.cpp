// STATUS: 43.5% register allocation differs: original keeps i in ebx, key lo in edi, reloads entries ptr in the found block; structure/EH/frame match
// Netlib_RemapEntryIndices: gets the key list from the member at +0x48, and for every key that matches an entry
// (by its 8-byte key) stores the member's FindOrDefault result into entry+0x13c. Returns false.

extern void* g_heap_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

typedef unsigned __int64 Key;

struct KeyVec {
    int count;
    int reserved;
    Key* data;
    int capacity;
    ~KeyVec() { if (data) Mem_FreeOrRelease(data, g_heap_11e86d8); }
};

struct Entry { Key key; char pad[0x134]; int index; };

struct IndexTable {
    KeyVec RebuildSortedIndex();
    int FindOrDefault9999(Entry* e);
};

struct Netlib {
    char pad_0[0x18];
    int count;            // +0x18
    int reserved;         // +0x1c
    Entry** entries;      // +0x20
    char pad_24[0x24];
    IndexTable table;     // +0x48
    __forceinline int IndexOf(Key k) {
        for (int j = 0; j < count; j++) {
            if (entries[j]->key == k) return j;
        }
        return -1;
    }
    bool RemapEntryIndices();
};

// FUNCTION: 0045ab90
bool Netlib::RemapEntryIndices() {
    KeyVec keys = table.RebuildSortedIndex();
    if (keys.count == 0) return false;
    for (int i = 0; i < keys.count; i++) {
        Key k = keys.data[i];
        Entry** e = entries;
        for (int j = 0; j < count; j++) {
            if (e[j]->key == k) {
                if (j != -1) {
                    Entry** p = &e[j];
                    (*p)->index = table.FindOrDefault9999(*p);
                }
                break;
            }
        }
    }
    return false;
}
