// STATUS: PARTIAL (88.2%)
// FLAGS: /O2 /Oy /Gy
struct hkThreadMemory {
    void* __thiscall allocateChunk(int nbytes, int type);
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIndex;

static inline hkThreadMemory& getThreadMemory()
{
    return *(hkThreadMemory*)TlsGetValue(g_tlsIndex);
}

struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArrayBase() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

extern "C" void __cdecl initArray(hkArrayBase* a);

struct Base {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    void* m_p1;
    void* m_p2;

    virtual ~Base() {}
    Base(void* p1) : m_memSizeAndFlags(0x1c), m_referenceCount(1), m_p1(p1) {}
};

struct Derived : public Base {
    hkArrayBase m_arr;

    Derived(void** a, void* b) : Base(b)
    {
        m_p2 = *a;
        initArray(&m_arr);
    }
};

// FUNCTION: 00a87830
Derived* __cdecl create_obj(void** a, void* b)
{
    Derived* d = (Derived*)getThreadMemory().allocateChunk(0x1c, 0x1d);
    d->Derived::Derived(a, b);
    return d;
}
