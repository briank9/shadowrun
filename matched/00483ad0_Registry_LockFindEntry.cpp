// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Searches a table from its last entry to its first and returns the first entry that matches the key, holding the lock of each entry during its test.
// FILLER: The comparison with _ReadWriteBarrier() in both branches and J_ (x ? x : x) make no code; they only select registers.
// FUNCTION: 00483ad0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Key { int a; int b; };

struct Entry {
    char pad[0x144];
    _CRITICAL_SECTION cs;
    int Match(int a, int b, int c);
};

struct Registry {
    char pad[0x28];
    int count;
    int pad2c;
    Entry** entries;
    Entry* LockFindEntry(const Key* key);
};

Entry* Registry::LockFindEntry(const Key* key)
{
    int n = count;
    if ((int)(n) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: see the header
    for (int i = n - 1; i >= 0; --i) {
        Entry* e = entries[i];
        if (e) {
            ScopedLock lock(&e->cs);
            if (e->Match(J_(key->a), key->b, 0)) // FILLER: see the header
                return e;
        }
    }
    return 0;
}
