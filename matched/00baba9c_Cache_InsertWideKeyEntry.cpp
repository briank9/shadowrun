// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Adds the texture of a picture file to the cache, making room when it is full; returns 1 when the name is there already.
// NAME: XuiTextureCache_AddName
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700

struct Desc { int a, b; };

struct Entry {
    char pad_0[8];
    int ref;              // 0x08
    char pad_c[0x30];
    Entry* next;          // 0x3c
    Entry* prev;          // 0x40
    int pad_44[2];
    Entry* ZeroInitState();                                                    // 0xbab4e5
    long Init(const unsigned short* key, unsigned h, int a3, Desc* d, unsigned size);  // 0xbab540
    void ReleaseTwoMembers();                                                  // 0xbab51d
};
void __stdcall SafeFree_Object(Entry* e);   // 0x427720

struct Table {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void __stdcall Added(Entry* e);          // 0x20
    virtual void s9();
    virtual void __stdcall MakeRoom(unsigned size);  // 0x28
    Entry* buckets[17];    // 0x04
    int pad_48[2];
    unsigned cap;          // 0x50
    unsigned used;         // 0x54
    int pad_58[3];
    int cs[6];             // 0x64
    unsigned Hash(const unsigned short* key);                    // 0xbab82b
    Entry* Find(const unsigned short* key, unsigned h);          // 0xbab6ed
};

// FUNCTION: 00baba9c
long __stdcall Cache_InsertWideKeyEntry(Table* t, const unsigned short* key, int a3, Desc* d, Entry** out) {
    if (key == 0 || *key == 0 || a3 == 0 || out == 0) return 0x80070057;
    *out = 0;
    unsigned h = t->Hash(key);
    void* cs = t->cs;
    EnterCriticalSection(cs);
    long hr;
    Entry* found = t->Find(key, h);
    if (found) {
        found->ref++;
        *out = found;
        hr = 1;
    } else {
        unsigned size = d->b * d->a * 4;
        if (t->cap != 0 && t->used + size > t->cap)
            t->MakeRoom(size);
        unsigned idx = h % 17;
        Entry* e = (Entry*)Mem_AllocWithFloatConst(0x4c);
        if (e) e = e->ZeroInitState(); else e = 0;
        if (e == 0) {
            hr = 0x8007000e;
        } else {
            hr = e->Init(key, h, a3, d, size);
            if (hr < 0) {
                e->ReleaseTwoMembers();
                SafeFree_Object(e);
            } else {
                Entry** bucket = &t->buckets[idx];
                e->next = *bucket;
                if (*bucket) (*bucket)->prev = e;
                *bucket = e;
                t->Added(e);
                t->used += size;
                *out = e;
            }
        }
    }
    LeaveCriticalSection(cs);
    return hr;
}
