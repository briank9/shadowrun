// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Adds the texture of a colour gradient to the cache, making room when it is full; returns 1 when it is there already.
// NAME: XuiTextureCache_AddGradient
// HashTable_InsertOrRef: under the table lock, find an entry by key and add a reference to it, or create and insert a new one.
struct Entrybab4e5;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void* __stdcall Mem_AllocWithFloatConst(unsigned size);                 // 0x427700
void __stdcall SafeFree_Object(void* e);                                // 0x427720

struct Entrybab4e5 {
    char pad_0[8];
    int ref;              // 0x08
    char pad_c[0x2c];     // 0x0c..0x37
    int size;             // 0x38
    Entrybab4e5* next;          // 0x3c
    Entrybab4e5* prev;          // 0x40
    int pad_44[2];
    Entrybab4e5();                                                            // 0xbab4e5
    ~Entrybab4e5();                                                           // 0xbab51d
    long Init(int a2, int a3, unsigned h, int a4, int a5);              // 0xbab586
    static void* operator new(unsigned n) { return Mem_AllocWithFloatConst(n); }
    static void operator delete(void* p) { SafeFree_Object(p); }
};

struct Lock {
    void* cs;
    __forceinline Lock(void* c) : cs(c) { EnterCriticalSection(cs); }
    __forceinline ~Lock() { LeaveCriticalSection(cs); }
};

struct HashTable {
    virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall v2(); virtual void __stdcall v3();
    virtual void __stdcall v4(); virtual void __stdcall v5(); virtual void __stdcall v6(); virtual void __stdcall v7();
    virtual void __stdcall OnInsert(Entrybab4e5* e);                          // +0x20
    virtual void __stdcall v9();
    virtual void __stdcall MakeRoom(int size);                          // +0x28
    Entrybab4e5* buckets[17];    // 0x04..0x47
    int pad_48[2];         // 0x48..0x4f
    unsigned cap;          // 0x50
    unsigned used;         // 0x54
    int base;              // 0x58
    unsigned count;        // 0x5c
    int pad_60;            // 0x60
    int cs_at_64;          // 0x64 (critical section lives here)
    unsigned Hash(int a, int b);                                        // 0xbab855
    Entrybab4e5* FindEntryLocked(int a, int b, unsigned h);                   // 0xbab791
    void SweepRemovable();                                              // 0xbabdef
    long __stdcall InsertOrRef(int a2, int a3, int a4, Entrybab4e5** out);
};

// FUNCTION: 00babef2
long __stdcall HashTable::InsertOrRef(int a2, int a3, int a4, Entrybab4e5** out) {
    if (a3 == 0 || a4 == 0 || out == 0) return 0x80070057;
    *out = 0;
    unsigned h = Hash(a2, a3);
    Lock lock(&cs_at_64);
    Entrybab4e5* e = FindEntryLocked(a2, a3, h);
    if (e != 0) {
        e->ref++;
        *out = e;
        return 1;
    }
    int size = base;
    if (cap != 0) {
        if (count + 1 >= 0x200) SweepRemovable();
        if (used + size > cap) MakeRoom(size);
    }
    unsigned idx = h % 17;
    Entrybab4e5* n = new Entrybab4e5;
    long hr;
    if (n == 0) {
        hr = 0x8007000e;
    } else {
        hr = n->Init(a2, a3, h, a4, size);
        if (hr < 0) {
            delete n;
        } else {
            Entrybab4e5** bucket = &buckets[idx];
            n->next = *bucket;
            if (*bucket) (*bucket)->prev = n;
            *bucket = n;
            OnInsert(n);
            *out = n;
            used += n->size;
            count++;
        }
    }
    return hr;
}
