// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Returns the transport with a given name and counts a reference; an error when it is unknown.
// NAME: XuiTransports_GetRef
struct CS_ { int v[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS_*);
struct Obj { virtual void __stdcall AddRef(); };
struct Table { Obj* Find(int key); };
extern CS_ g_lock;
extern Table* g_table;

struct Lock {
    CS_* cs;
    Lock(CS_* c) : cs(c) { EnterCriticalSection(cs); }
    ~Lock() { LeaveCriticalSection(cs); }
};

// FUNCTION: 00b86f54
long __stdcall Table_GetRefLocked(int key, Obj** out)
{
    Lock lock(&g_lock);
    Obj* o = g_table->Find(key);
    *out = o;
    if (!o) return 0x8030001b;
    o->AddRef();
    return 0;
}

