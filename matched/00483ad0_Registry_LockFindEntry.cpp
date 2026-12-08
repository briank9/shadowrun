// STATUS: 35.7% only loop entry differs: original "mov eax,[count]; lea ebp,[eax-1]; test; jl" vs ours "mov ebp; sub 1; js" (2-byte shift), plus eax/edx for key.a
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

// FUNCTION: 00483ad0
Entry* Registry::LockFindEntry(const Key* key)
{
    for (int i = count - 1; i >= 0; --i) {
        Entry* e = entries[i];
        if (e) {
            ScopedLock lock(&e->cs);
            if (e->Match(key->a, key->b, 0))
                return e;
        }
    }
    return 0;
}
