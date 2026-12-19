// STATUS: 1.2%
// FUNCTION: 00aded10
// FLAGS: /O2 /Gy /EHsc /MD

struct FloatElem32 {
    float v[8];
};

struct IntElem20 {
    int v[5];
};

struct ContainerADE {
    int m_pad00;
    unsigned short m_count;
    unsigned short m_cap;
    unsigned char m_pad08[0x28];
    FloatElem32 m_floats[1];
};

void Havok_hk_00aded10(ContainerADE* c, int idx)
{
    unsigned short cap = c->m_cap;
    c->m_count--;
    FloatElem32* f = &c->m_floats[idx];
    IntElem20* arr = (IntElem20*)((char*)c + 0x30 + (unsigned int)cap * 0x20) + idx;
    for (int i = idx; i < (int)c->m_count; i++) {
        *f = f[1];
        *arr = arr[1];
        f++;
        arr++;
    }
}
