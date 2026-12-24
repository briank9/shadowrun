// STATUS: MATCH
// DOES: [Loading] Asks a package for a resource, protected against other threads.
// NAME: ResourcePackage_Request
struct CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

struct ScopedLock {
    CRITICAL_SECTION* cs;
    ScopedLock(CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Manager;
struct Handle { int pad[2]; struct Obj* obj; };

struct Cache {
    void GetOrLoad(Manager* mgr, Handle** h);
};

struct Obj {
    char pad[0x2c];
    Cache* cache;
    unsigned flags;
};

struct Manager {
    char pad[0x144];
    CRITICAL_SECTION cs;
    void RegisterLocked(Obj* obj, Handle** h);
};

// FUNCTION: 00484fd0
void Manager::RegisterLocked(Obj* obj, Handle** h)
{
    Handle* hp = *h;
    hp->obj = obj;
    Cache* c = obj->cache;
    ScopedLock lock(&cs);
    obj->flags |= 0x10000;
    c->GetOrLoad(this, h);
}
