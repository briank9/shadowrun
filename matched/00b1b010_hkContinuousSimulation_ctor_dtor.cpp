// FUNCTION: 0x00b1b010
// NAME: hkContinuousSimulation::ctor_dtor
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef void* LPVOID;
static DWORD& g_tlsSlot = *(DWORD*)0x0195b754;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD slot);
struct Pool;
typedef void (__thiscall *FreeFn)(Pool*, void*, int, int);

struct SubObj {
    virtual ~SubObj();
};
struct hkBase {
    void* vtbl;
    ~hkBase() {
        ((void (__thiscall*)(hkBase*))0x00ac4740)(this);
    }
};
struct hkContinuousSimulation : hkBase {
    char pad[0x2c];
    void* m_data;
    int m_size;
    int m_cap;
    SubObj* m_sub;
    ~hkContinuousSimulation();
};
hkContinuousSimulation::~hkContinuousSimulation() {
    vtbl = (void*)0x00fea90c;
    if (m_sub) delete m_sub;
    if (m_cap >= 0) {
        Pool* pool = (Pool*)TlsGetValue(g_tlsSlot);
        int n = m_cap & 0x3fffffff;
        ((FreeFn)0x00a49ce0)(pool, m_data, n << 6, 0x15);
    }
}
