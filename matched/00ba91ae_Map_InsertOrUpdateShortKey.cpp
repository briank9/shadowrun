// STATUS: 97.8% found-path store is [eax+ebx+4] vs orig [ebx+eax+4]; notify-loop pointer in edi vs orig esi
// FLAGS: /O1 /Oy- /Gy
extern "C" void* __cdecl memset(void*, int, unsigned int);

void* __stdcall Mem_Realloc(void* p, unsigned size);   // 0x427740
int __stdcall Release_IfNotNull(void* p);              // 0x427760

struct Hash {
    char pad[0x18];
    Hash* next;
    void* HashTable_FindOrInsertWord(unsigned short key);
};
extern Hash* g_hashList;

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
    int i = 0;
    short* volatile p;
    Entry* base;
    Hash* h;
    if (key == 0)
        return 0x80070057;
    int n = count;
    int slot = -1;
    if (i < n) {
        base = entries;
        p = &base->key;
        do {
            short* q = p;
            if (*q == key) {
                base[i].a = a;
                h = g_hashList;
                entries[i].b = b;
                goto notify;
            }
            if (*q == 0 && slot == -1)
                slot = i;
            p += 6;
            i++;
        } while (i < n);
        if (slot != -1)
            goto store;
    }
    {
        Entry* ne = (Entry*)Mem_Realloc(entries, (n + 20) * sizeof(Entry));
        if (ne == 0)
            return 0x8007000e;
        memset(ne + count, 0, 20 * sizeof(Entry));
        slot = count;
        entries = ne;
        count = slot + 20;
        Release_IfNotNull(ne);
    }
store:
    entries[slot].key = key;
    entries[slot].a = a;
    h = g_hashList;
    entries[slot].b = b;
notify:
    for (; h != 0; h = h->next)
        h->HashTable_FindOrInsertWord(key);
    return 0;
}
