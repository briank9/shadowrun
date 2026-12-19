// FUNCTION: 0x00abec00
// FLAGS: /O2 /Gy /EHsc /MD

extern void* g_vftable_caching;

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void init()
    {
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = 0x80000000;
    }
};

struct hkCachingShapePhantom {
    void* vptr;
    char pad_04[0x54];
    hkArray m_58;
    hkArray m_64;
    char pad_70[0xc0];
    hkArray m_130;

    void baseCtor(int flag);
};

void __cdecl hkCachingShapePhantom_ctor_wrap(hkCachingShapePhantom* p)
{
    if (p) {
        p->baseCtor(1);
        p->m_58.init();
        p->m_64.init();
        p->vptr = &g_vftable_caching;
        p->m_130.init();
    }
}
