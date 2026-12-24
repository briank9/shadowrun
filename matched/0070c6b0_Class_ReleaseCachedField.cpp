// STATUS: MATCH
// DOES: [Loading] Closes the resource package that this object keeps open, if there is one.
// NAME: ResourcePackage_Close_0070c6b0
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);


struct Lock {
    CriticalSection* section;
    Lock(CriticalSection* s) : section(s) { EnterCriticalSection(s); }
    ~Lock() { LeaveCriticalSection(section); }
};

struct Cache {
    int field;
    CriticalSection section;
    void Release(void*);
};
extern Cache* g_cache;

struct Object {
    char pad[0x160];
    void* field;
    void ReleaseCachedField();
};

// FUNCTION: 0070c6b0
void Object::ReleaseCachedField()
{
    Lock lock(&g_cache->section);
    if (field) {
        g_cache->Release(field);
        field = 0;
    }
}
