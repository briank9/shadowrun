// STATUS: MATCH
// DOES: [Loading] Closes all resource packages and removes their manager.
// NAME: IO::ResourceManager::~ResourceManager
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern int g_heap;
extern int g_resourceManagerInstance;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct CritSec {
    _CRITICAL_SECTION cs;
    ~CritSec() { DeleteCriticalSection(&cs); }
};

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct Entry;

struct PtrArray {
    int count;
    int cap;
    Entry** data;
    ~PtrArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

namespace IO {
struct ResourceManager {
    CritSec m_cs;       // +0x4
    int pad_1c[2];      // +0x1c
    WS m_name;          // +0x24
    PtrArray m_entries; // +0x28
    virtual ~ResourceManager();
    void RemoveCallbackEntry(Entry* e);
};

// FUNCTION: 00483e50
ResourceManager::~ResourceManager()
{
    ScopedLock lock(&m_cs.cs);
    for (int i = m_entries.count - 1; i >= 0; --i) {
        Entry* e = m_entries.data[i];
        if (e)
            RemoveCallbackEntry(e);
    }
    g_resourceManagerInstance = 0;
}
}
