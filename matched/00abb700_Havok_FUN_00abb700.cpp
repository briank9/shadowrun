// STATUS: 2.2%
// FUNCTION: 00abb700
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
struct hkVec4 {
    float x, y, z, w;
};
struct hkConstraintBase {
    char pad00[0x50];
    hkVec4 m_v50;
    hkVec4 m_v60;
    hkVec4 m_v70;
    hkVec4 m_v80;
    hkVec4 m_v90;
    hkVec4 m_va0;
    hkVec4 m_vb0;
    hkVec4 m_vc0;
    void SetFromTwo(const hkVec4* a, const hkVec4* b);
};
void hkConstraintBase::SetFromTwo(const hkVec4* a, const hkVec4* b) {
    m_v50.x = a->x;
    m_v50.y = a->y;
    m_v50.z = a->z;
    m_v50.w = a->w;
    m_v90.x = b->x;
    m_v90.y = b->y;
    m_v90.z = b->z;
    m_v90.w = b->w;
    m_v60.x = 1.0f; m_v60.y = 0.0f; m_v60.z = 0.0f; m_v60.w = 0.0f;
    m_v70.x = 0.0f; m_v70.y = 1.0f; m_v70.z = 0.0f; m_v70.w = 0.0f;
    m_v80.x = 0.0f; m_v80.y = 0.0f; m_v80.z = 1.0f; m_v80.w = 0.0f;
    m_va0.x = 1.0f; m_va0.y = 0.0f; m_va0.z = 0.0f; m_va0.w = 0.0f;
    m_vb0.x = 0.0f; m_vb0.y = 1.0f; m_vb0.z = 0.0f; m_vb0.w = 0.0f;
    m_vc0.x = 0.0f; m_vc0.y = 0.0f; m_vc0.z = 1.0f; m_vc0.w = 0.0f;
}
