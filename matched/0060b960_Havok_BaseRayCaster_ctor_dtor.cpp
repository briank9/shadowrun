// FUNCTION: 0x0060b960
// FLAGS: /O2 /Gy /EHsc
extern void* g_vtbl;
extern int g_init40;
extern int g_init44;

struct Handle {
    void Set(int val);
};
struct Vec4 {
    float x, y, z, w;
};
struct BaseRayCaster {
    void* m_vtbl;
    char pad4[0xc];
    Vec4 m_10;
    Vec4 m_20;
    unsigned char m_30;
    char pad31[3];
    unsigned int m_34;
    char pad38[8];
    int m_40;
    int m_44;
    Handle m_48;

    BaseRayCaster* ctor(unsigned short a, unsigned short b, const Vec4* v1, const Vec4* v2);
};

BaseRayCaster* BaseRayCaster::ctor(unsigned short a, unsigned short b, const Vec4* v1, const Vec4* v2) {
    m_vtbl = &g_vtbl;
    m_30 = 0;
    m_34 = 0;
    m_40 = g_init40;
    m_44 = g_init44;
    m_48.Set(0xfe);
    m_10.x = v1->x;
    m_10.y = v1->y;
    m_10.z = v1->z;
    m_10.w = v1->w;
    m_20.x = v2->x;
    m_20.y = v2->y;
    m_20.z = v2->z;
    m_20.w = v2->w;
    m_30 = 1;
    m_34 = ((unsigned int)b << 16) | (unsigned int)a;
    return this;
}
