// FUNCTION: 00aded10
// STATUS: 7.1% partial
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct FloatElem32 {
    float v0, v1, v2, v3, v4, v5, v6, v7;
};
struct IntElem20 {
    int v0, v1, v2, v3, v4;
};
struct ContainerADE {
    int m_pad00;
    unsigned short m_count;
    unsigned short m_cap;
    unsigned char m_pad08[0x28];
    FloatElem32 m_floats[1];
};
void Havok_hk_00aded10(ContainerADE* c, int idx) {
    unsigned short cap = c->m_cap;
    c->m_count--;
    FloatElem32* f = &c->m_floats[idx];
    IntElem20* arr = (IntElem20*)((char*)c + 0x30 + (unsigned int)cap * 0x20) + idx;
    for (int i = idx; i < (int)c->m_count; i++) {
        f->v0 = f[1].v0;
        f->v1 = f[1].v1;
        f->v2 = f[1].v2;
        f->v3 = f[1].v3;
        f->v4 = f[1].v4;
        f->v5 = f[1].v5;
        f->v6 = f[1].v6;
        f->v7 = f[1].v7;
        arr->v0 = arr[1].v0;
        arr->v1 = arr[1].v1;
        arr->v2 = arr[1].v2;
        arr->v3 = arr[1].v3;
        arr->v4 = arr[1].v4;
        f++;
        arr++;
    }
}
