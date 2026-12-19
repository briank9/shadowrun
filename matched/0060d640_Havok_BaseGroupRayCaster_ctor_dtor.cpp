// STATUS: 18.1%
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 0060d640 ??0BaseGroupRayCaster_Base@@QAE@H@Z

extern "C" {
    extern void* g_00f29d64;
    extern void* g_11e86e0;
    extern int g_11e86d8;
    void* __cdecl alloc_004010e1(unsigned int size, void* tag);
    void __cdecl free_00466680(void* ptr, int pool);
}

void* operator new[](unsigned int size, void* tag) {
    return alloc_004010e1(size, tag);
}

void operator delete[](void* ptr, void*) {
    free_00466680(ptr, g_11e86d8);
}

struct RayCasterElem {
    float f0, f1, f2, f3;
    float f4, f5, f6, f7;
    unsigned char b20;
    char pad21[3];
    int i24;
    int pad28;
    int pad2c;
    int i30;
    int i34;
    int i38;
    int pad3c;

    RayCasterElem();
    RayCasterElem& operator=(const RayCasterElem& o) {
        f0 = o.f0;
        f1 = o.f1;
        f2 = o.f2;
        f3 = o.f3;
        f4 = o.f4;
        f5 = o.f5;
        f6 = o.f6;
        f7 = o.f7;
        b20 = o.b20;
        i24 = o.i24;
        i30 = o.i30;
        i34 = o.i34;
        i38 = o.i38;
        return *this;
    }
};

RayCasterElem::RayCasterElem() {
    typedef void (__thiscall *Fn)(RayCasterElem*);
    ((Fn)0x0060b930)(this);
}

struct BaseGroupRayCaster_Base {
    void* vftable;
    int m_04;
    RayCasterElem* m_data;
    int m_size;

    BaseGroupRayCaster_Base(int n);
};

BaseGroupRayCaster_Base::BaseGroupRayCaster_Base(int n) {
    vftable = &g_00f29d64;
    m_data = 0;
    m_size = 0;
    m_04 = n;
    if (n != m_size) {
        if (n <= 0) {
            free_00466680(m_data, g_11e86d8);
            m_data = 0;
        } else {
            RayCasterElem* newData = new (&g_11e86e0) RayCasterElem[n];
            if (m_data != 0) {
                int count = m_size;
                if (n < m_size) {
                    count = n;
                }
                for (int i = count - 1; i >= 0; --i) {
                    newData[i] = m_data[i];
                }
                free_00466680(m_data, g_11e86d8);
            }
            m_data = newData;
        }
        m_size = n;
    }
}
