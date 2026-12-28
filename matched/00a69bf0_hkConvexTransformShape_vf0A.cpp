// STATUS: MATCH
// FUNCTION: 00a69bf0
// FLAGS: /O2 /Gy /EHsc /MD /GS-
// DOES: [Physics] Gives out the first corner point of the inner shape after its transform.
// NAME: hkConvexTransformShape_getFirstVertex

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A(hkVec4& out);
};

struct hkConvexTransformShape : public hkShape {
    unsigned char pad[0x14];
    hkShape* m_childShape;
    unsigned char pad2[0x04];
    float m_rot[3][4];
    float m_trans[4];

    virtual void vf0A(hkVec4& out);
};

void hkConvexTransformShape::vf0A(hkVec4& out)
{
    hkVec4 v;
    m_childShape->vf0A(v);
    out.x = m_rot[0][0] * v.x + m_rot[1][0] * v.y + m_rot[2][0] * v.z + m_trans[0];
    out.y = m_rot[0][1] * v.x + m_rot[1][1] * v.y + m_rot[2][1] * v.z + m_trans[1];
    out.z = m_rot[0][2] * v.x + m_rot[1][2] * v.y + m_rot[2][2] * v.z + m_trans[2];
    out.w = 0.0f;
}
