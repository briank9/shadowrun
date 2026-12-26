// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00a10f50
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the parameters of the silence source as a copy of others, with a lock of its own.
// NAME: Wwise::SilenceParams_CopyCtor

struct CRITICAL_SECTION {
    int pad[6];
};

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION* lpCS);

struct Base {
    CRITICAL_SECTION m_cs;
    Base() {
        InitializeCriticalSection(&m_cs);
    }
    virtual void v0() = 0;
};

struct Data {
    int a, b, c;
};

struct Derived : Base {
    Data m_data;
    Derived(const Derived& other);
    virtual void v0();
};

Derived::Derived(const Derived& other) : Base() {
    m_data = other.m_data;
}
