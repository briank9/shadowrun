// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 00819540 ?Create@Factory@@YAPAUDerived@@PAX@Z
extern char g_00f50e74[];
extern "C" void* __cdecl Alloc(unsigned int size, void* pool);
extern int g_type3;

struct Base {
    void* vtbl;
    unsigned char pad04[0x20];
    int m_24;
    int m_28;
    float m_2c;
    int m_30;
    int m_34;
    unsigned char pad38[0x08];
    float m_40;
    float m_44;
    float m_48;
    unsigned char m_4c;
    unsigned char pad4d[3];
    void BaseInit(int type);
};

struct Derived : Base {
};

namespace Factory {
Derived* Create(void* pool) {
    Derived* p = (Derived*)Alloc(0x50, pool);
    if (p) {
        p->BaseInit(g_type3);
        p->vtbl = (void*)g_00f50e74;
        p->m_48 = -999999.0f;
        p->m_4c = 0;
        p->m_2c = 1000.0f;
        p->m_24 = 0;
        p->m_34 = 2;
        p->m_44 = 1.0f;
        p->m_40 = 0.5f;
        return p;
    }
    return 0;
}
}
