// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Gives out the middle of the inner shape after its transform.
// NAME: hkConvexTransformShape_getCentre
// FUNCTION: 00a69b50 ?vf0E@hkConvexTransformShape@@UBEXPAUVec4@@@Z
struct Vec4 {
    float x, y, z, w;
};

struct ChildShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38(Vec4* out);
};

struct hkConvexTransformShape {
    unsigned char pad04[0x18 - 0x04];
    ChildShape* m_child;
    int pad1c;
    float c0x, c0y, c0z, c0w;
    float c1x, c1y, c1z, c1w;
    float c2x, c2y, c2z, c2w;
    float tx, ty, tz, tw;
    virtual void vf0E(Vec4* out) const;
};

void hkConvexTransformShape::vf0E(Vec4* out) const {
    m_child->vf38(out);
    float x = out->x;
    float y = out->y;
    float z = out->z;
    out->x = c0x * x + c1x * y + c2x * z + tx;
    out->y = c0y * x + c1y * y + c2y * z + ty;
    out->z = c0z * x + c1z * y + c2z * z + tz;
    out->w = 0.0f;
}
