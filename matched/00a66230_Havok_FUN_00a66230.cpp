// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Constructor of a cylinder shape from its two end points, the radius of the cylinder and the radius of the skin.
// NAME: hkCylinderShape_ctor
// FUNCTION: 0x00a66230
extern char g_00f1e37c[];
extern char g_00fcd864[];
extern char g_0110fc20[];
struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};

extern "C" float __cdecl helper_00a65610();
extern "C" void __cdecl helper_00a65660();

struct HavokA66230 {
    void* vf;             // 0x00
    short f04;            // 0x04
    short m_refCount;     // 0x06
    int f08;              // 0x08
    int f0c;              // 0x0c
    float m_r1;           // 0x10
    float m_r2;           // 0x14
    float m_f18;          // 0x18
    int pad1c;            // 0x1c
    Vec4 m_a;             // 0x20
    Vec4 m_b;             // 0x30

    __forceinline void setA(const float& w) { m_a.w = w; }
    __forceinline void setB(const float& w) { m_b.w = w; }
    HavokA66230(const Vec4& a, const Vec4& b, float r1, float r2);
};

HavokA66230::HavokA66230(const Vec4& a, const Vec4& b, float r1, float r2) {
    m_r1 = r2;
    m_refCount = 1;
    f08 = 0;
    f0c = 4;
    vf = (void*)g_00fcd864;
    if (*(float*)g_0110fc20 < 0.0f) {
        *(float*)g_0110fc20 = 1.0f - helper_00a65610();
    }
    m_a = a;
    m_b = b;
    m_r2 = r1;
    { const float& q = m_r1; m_a.w = q + r1; m_b.w = q + r1; }
    helper_00a65660();
    m_f18 = *(float*)g_00f1e37c;
}
