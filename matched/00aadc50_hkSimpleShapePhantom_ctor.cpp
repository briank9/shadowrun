// FUNCTION: 0x00aadc50
// FLAGS: /O2 /Gy /EHsc /MD

extern void* g_vftable_simple;

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

struct hkSimpleShapePhantom {
    void* vptr;
    char pad_04[0x54];
    hkArray m_58;
    hkArray m_64;
    char pad_70[0xc0];
    hkArray m_130;

    void baseCtor(int flag);
};

void __cdecl hkSimpleShapePhantom_ctor_wrap(hkSimpleShapePhantom* p)
{
    if (p) {
        p->baseCtor(1);
        p->m_58.m_data = 0;
        p->m_58.m_size = 0;
        p->m_58.m_capacityAndFlags = 0x80000000;
        p->m_64.m_data = 0;
        p->m_64.m_size = 0;
        p->m_64.m_capacityAndFlags = 0x80000000;
        p->vptr = &g_vftable_simple;
        p->m_130.m_data = 0;
        p->m_130.m_size = 0;
        p->m_130.m_capacityAndFlags = 0x80000000;
    }
}
