// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009e0cc0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);

struct CAkLock {
    int cs[6];
    CAkLock() { InitializeCriticalSection(cs); }
};

struct Base {
    CAkLock m_lock;
    virtual void Pure() = 0;
};

struct Data {
    int d[5];
};

struct Derived : Base {
    Data m_data;
    Derived(const Derived& rhs);
    virtual void Pure();
};

Derived::Derived(const Derived& rhs) {
    m_data = rhs.m_data;
}
