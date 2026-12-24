// STATUS: MATCH
// DOES: [Physics] Constructs a ray caster from two points and a packed collision filter.
// FLAGS: /O2 /Gy /EHsc
extern int g_init40;
extern int g_init44;

struct Handle {
    void Set(int val);
};
struct Vec4 {
    float x, y, z, w; void Set(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct Fl { unsigned char on; unsigned int id; Fl() : on(0), id(0) {} };
struct BaseRayCaster {
    virtual ~BaseRayCaster();
    char pad4[0xc];
    Vec4 m_10;
    Vec4 m_20;
    Fl f;
    char pad38[8];
    int m_40;
    int m_44;
    Handle m_48;

    BaseRayCaster(unsigned short a, unsigned short b, const Vec4& v1, const Vec4& v2);
};

// FUNCTION: 0060b960
BaseRayCaster::BaseRayCaster(unsigned short a, unsigned short b, const Vec4& v1, const Vec4& v2)
    : m_40(g_init40), m_44(g_init44) {
    m_48.Set(0xfe);
    m_10.Set(v1);
    m_20.Set(v2);
    f.on = 1;
    f.id = ((unsigned int)b * 65536) | (unsigned int)a;
}
