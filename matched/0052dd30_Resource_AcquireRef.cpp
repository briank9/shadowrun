// STATUS: MATCH
// DOES: [Files] Opens a data file in the present language and counts its users.
// NAME: Adept::FData::Open
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Key64 { unsigned lo, hi; };
struct IoResource {
    int pad[0xe];
    static void* operator new(unsigned sz);   // 0x447b60
    static void operator delete(void* p);
    IoResource(Key64* id, int a, int b);   // 0x489c90
};
struct Record { int pad[8]; int f20; };
struct Entry {
    char pad[0xd8];
    int fd8;
    Record* FindRecordByKey64(unsigned __int64 key, int a);
    Record* Find(unsigned __int64 k) { return FindRecordByKey64(k, 0); }   // 0x485d10
};
struct Registry {
    int pad0;
    _CRITICAL_SECTION cs;
    Entry* LockFindEntry(Key64* key);   // 0x483ad0
};
extern Registry* g_registry;

struct ResSlot {
    char pad_0[0xc];
    unsigned char idx;      // 0x0c
    bool useRegistry;       // 0x0d
    char pad_e[2];
    Key64* keys;       // 0x10
    int pad_14;
    int* vals;              // 0x18
    int pad_1c;
    IoResource* res;        // 0x20
    int f24;
    void* evt;              // 0x28
    int f2c;
    int refs;               // 0x30
    Key64* KeyAt() { return &keys[idx]; }
    bool AcquireRef(int* out);
};

// FUNCTION: 0052dd30
bool ResSlot::AcquireRef(int* out)
{
    *out = vals[idx];
    if (refs == 0) {
        if (useRegistry) {
            Entry* e;
            {
                ScopedLock lock(&g_registry->cs);
                e = g_registry->LockFindEntry(KeyAt());
            }
            f24 = e->fd8;
            evt = CreateEventA(0, 1, 0, 0);
            f2c = e->Find(*(unsigned __int64*)KeyAt())->f20;
        } else {
            res = new IoResource(KeyAt(), 1, 1);
        }
    }
    refs++;
    return true;
}
