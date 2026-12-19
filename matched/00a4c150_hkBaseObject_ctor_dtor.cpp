// FUNCTION: 0x00a4c150
// NAME: hkBaseObject::ctor_dtor
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef void* LPVOID;
struct Pool;
static DWORD& g_tlsSlot = *(DWORD*)0x0195b754;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD slot);

struct hkMember {
    ~hkMember() {
        typedef void (__thiscall *DtorFn)(hkMember*);
        ((DtorFn)0x00a4d8b0)(this);
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject();
};
struct hkDerived : hkBaseObject {
    int pad4;
    hkMember m8;
    void* m_data;
    int m_size;
    int m_cap;
    ~hkDerived();
};
hkBaseObject::~hkBaseObject() {}
hkDerived::~hkDerived() {
    if (m_cap >= 0) {
        Pool* pool = (Pool*)TlsGetValue(g_tlsSlot);
        int n = m_cap & 0x3fffffff;
        typedef void (__thiscall *FreeFn)(Pool*, void*, int, int);
        ((FreeFn)0x00a49ce0)(pool, m_data, n * 4, 0x15);
    }
}
