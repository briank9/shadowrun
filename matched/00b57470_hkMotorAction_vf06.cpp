// FUNCTION: 0x00b57470
// FLAGS: /O2 /Gy /EHsc
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct Pool {
    void* Alloc(int size, int tag);
};
struct Body {
    void* m_0;
    int m_4;
};
struct hkMotorAction {
    void* m_vtbl;
    unsigned short m_memSize;
    short m_ref;
    int pad8;
    int padc;
    int m_10;
    char pad14[0xc];
    char m_20[0x10];
    float m_30;
    float m_34;
    unsigned char m_38;

    hkMotorAction* Ctor(void* b, void* v, float f1, float f2);
    hkMotorAction* vf06(Body* a, Body* b);
};

hkMotorAction* hkMotorAction::vf06(Body* a, Body* b) {
    if (a->m_4 != 1 || b->m_4 != 0) {
        return 0;
    }
    Pool* p = (Pool*)TlsGetValue(g_tls);
    hkMotorAction* obj = (hkMotorAction*)p->Alloc(0x40, 0x27);
    obj->m_memSize = 0x40;
    obj = obj->Ctor(*(void**)a->m_0, m_20, m_30, m_34);
    obj->m_38 = m_38;
    obj->m_10 = m_10;
    return obj;
}
