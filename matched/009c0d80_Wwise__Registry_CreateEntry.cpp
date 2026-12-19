// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c0d80
// NAME: Wwise::Registry_CreateEntry

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);

extern long g_poolId;
extern char* g_mgr;
extern "C" void* __cdecl Wrap_AkMalloc(unsigned int size, long poolId);

struct Base {
    virtual void vf00();
    int m_pad04;
    Base(unsigned int id);
};

struct Entry : public Base {
    Entry* m_next;        // +0x08
    unsigned int m_id;    // +0x0c
    int m_f10;            // +0x10
    int m_f14;            // +0x14
    int m_f18;            // +0x18
    int m_f1c;            // +0x1c
    int m_f20;            // +0x20
    int m_f24;            // +0x24
    int m_f28;            // +0x28

    Entry(unsigned int id) : Base(id) {
        m_f10 = 0;
        m_f14 = 0;
        m_f18 = 0;
        m_f1c = 0;
        m_f20 = 0;
        m_f24 = 0;
        m_f28 = 0;
    }
};

inline void* operator new(unsigned int, void* p) { return p; }

namespace Wwise {
Entry* Registry_CreateEntry(unsigned int param_1) {
    void* mem = Wrap_AkMalloc(0x2c, g_poolId);
    if (!mem) {
        return 0;
    }
    Entry* p = new (mem) Entry(param_1);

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
}
