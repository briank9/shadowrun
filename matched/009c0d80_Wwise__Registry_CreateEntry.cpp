// STATUS: MATCH
// NAME: Wwise::Registry_CreateEntry
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a layer with the given number and enters it into the table of layers.
// FUNCTION: 009c0d80

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);

extern long g_poolId;
extern char* g_mgr;
extern "C" void* __cdecl Wrap_AkMalloc(unsigned int size, long poolId);

struct Z7 { int a, b, c, d, e, f, g; Z7() : a(0), b(0), c(0), d(0), e(0), f(0), g(0) {} };
struct Base {
    virtual void vf00();
    int m_pad04;
    Base(unsigned int id);
};

struct Entry : public Base {
    Entry* m_next;        // +0x08
    unsigned int m_id;    // +0x0c
    Z7 z;
    Entry(unsigned int id) : Base(id) {}
};

inline void* operator new(unsigned int, void* p) { return p; }
inline void* operator new(unsigned int n, long pool) { return Wrap_AkMalloc(n, pool); }

namespace Wwise {
Entry* Registry_CreateEntry(unsigned int param_1) {
    void* mem = Wrap_AkMalloc(0x2c, g_poolId);
    if (mem) { Entry* p = new (mem) Entry(param_1);

    _RTL_CRITICAL_SECTION* cs = (_RTL_CRITICAL_SECTION*)(g_mgr + 0x264);
    EnterCriticalSection(cs);
    Entry** buckets = (Entry**)((char*)cs + 0x18);
    unsigned int idx = p->m_id % 31;
    p->m_next = buckets[idx];
    buckets[idx] = p;
    *(int*)((char*)cs + 0x94) += 1;
    LeaveCriticalSection(cs);
    return p;
    }
    return 0;
}
}
