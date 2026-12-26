// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a spring that pulls a body towards the mouse, with given points, damping and strength.
// NAME: hkMouseSpringAction_ctorValues
struct Vec4f { float x, y, z, w; Vec4f& operator=(const Vec4f& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct HBase { HBase(int a, int b); virtual ~HBase(); char pad_4[0x20 - 4]; };   // 0xc21610 (thiscall, 2 args)
struct HObj : HBase {
    virtual ~HObj();
    Vec4f v20;
    Vec4f v30;
    float f40;
    float f44;
    float f48;
    float f4c;
    HObj(const Vec4f& a, const Vec4f& b, float c, float d, float e, int base);
};

// FUNCTION: 00b56c60
HObj::HObj(const Vec4f& a, const Vec4f& b, float c, float d, float e, int base) : HBase(base, 0) {
    v20 = a;
    v30 = b;
    f40 = c;
    f44 = d;
    f4c = e;
    f48 = 250.0f;
}
