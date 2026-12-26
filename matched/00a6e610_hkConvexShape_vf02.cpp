// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds how far a convex shape reaches in a direction: its farthest corner plus the radius of the skin.
// NAME: hkConvexShape_getMaximumProjection

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkConvexShape {
    virtual void vf00();
    virtual void vf01();
    virtual float getMaximumProjection(const hkVec4& dir);
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void getSupportingVertex(const hkVec4& dir, hkVec4& out);

    char m_pad04[0x0c];
    float m_radius;
};

// FUNCTION: 00a6e610
float hkConvexShape::getMaximumProjection(const hkVec4& dir) {
    hkVec4 sv;
    getSupportingVertex(dir, sv);
    float dot = sv.x * dir.x + sv.y * dir.y + sv.z * dir.z;
    return dot + m_radius;
}
