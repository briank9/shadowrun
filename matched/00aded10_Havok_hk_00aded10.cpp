// STATUS: 50.3%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00aded10
struct FloatElem32d {
    float a, b, c, d, e, f, g, h;
    void copyFrom(const FloatElem32d& o) {
        a = o.a; b = o.b; c = o.c; d = o.d;
        e = o.e; f = o.f; g = o.g; h = o.h;
    }
};

struct IntElem20d {
    int a, b, c, d, e;
    void copyFrom(const IntElem20d& o) {
        a = o.a; b = o.b; c = o.c; d = o.d; e = o.e;
    }
};

struct ContainerADEd {
    int m_pad00;
    unsigned short m_count;
    unsigned short m_cap;
    unsigned char m_pad08[0x28];
    FloatElem32d m_floats[1];
};

void __cdecl Havok_hk_00aded10(ContainerADEd* c, int idx)
{
    c->m_count--;
    FloatElem32d* f = &c->m_floats[idx];
    IntElem20d* arr = (IntElem20d*)((char*)c + 0x30 + (unsigned int)c->m_cap * 0x20) + idx;
    if (idx < (int)c->m_count) {
        for (int i = idx; i < (int)c->m_count; i++) {
            f[0].copyFrom(f[1]);
            arr[0].copyFrom(arr[1]);
            f++;
            arr++;
        }
    }
}
