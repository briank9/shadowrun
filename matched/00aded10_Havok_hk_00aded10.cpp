// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Removes a contact point with its properties and moves the later ones forward.
// NAME: hkContactAtom_RemoveAt
// FUNCTION: 00aded10
struct V4 { float x, y, z, w; __forceinline void operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct FloatElem32d { V4 p, n; __forceinline void copyFrom(const FloatElem32d& o) { p = o.p; n = o.n; } };

struct IntElem20d {
    int a, b, c, d, e;
    void copyFrom(const IntElem20d& o) {
        a = o.a;
        b = o.b;
        c = o.c;
        d = o.d;
        e = o.e;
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
    for (int i = idx; i < (int)c->m_count; i++) {
        f[0].copyFrom(f[1]);
        arr[0] = arr[1];
        f++;
        arr++;
    }
}
