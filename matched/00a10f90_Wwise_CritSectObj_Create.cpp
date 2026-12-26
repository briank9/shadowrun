// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00a10f90
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Makes a copy of the parameters of the silence source in new memory; returns zero when there is none.
// NAME: Wwise::SilenceParams_Clone

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);

inline void* operator new(unsigned int, void* p) { return p; }

struct Allocator {
    virtual void* Malloc(unsigned int sz) = 0;
};

struct CAkLock {
    int cs[6];
    CAkLock() { InitializeCriticalSection(cs); }
};

struct Base {
    CAkLock m_lock;
    virtual void Pure() = 0;
};

struct Data {
    int d[3];
};

struct Derived : Base {
    Data m_data;
    __forceinline Derived(const Derived& rhs) : m_data(rhs.m_data) {}
    virtual void Pure();
    Derived* Clone(Allocator* in_pAlloc);
};

Derived* Derived::Clone(Allocator* in_pAlloc) {
    void* pMem = in_pAlloc->Malloc(sizeof(Derived));
    if (pMem)
        return new (pMem) Derived(*this);
    return 0;
}
