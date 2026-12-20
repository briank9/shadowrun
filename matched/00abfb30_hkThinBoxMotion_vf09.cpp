// STATUS: 38.0% 187/183B; const float& hkSetMul matches c1/c2, c0 fld order differs
// FUNCTION: 00abfb30
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct hkVec4 {
    float x, y, z, w;
};

static __forceinline void hkSetMul_c0(hkVec4* d, const hkVec4* s, const float& w) {
    d->x = w * s->x;
    d->y = s->y * w;
    d->z = s->z * w;
    d->w = w * s->w;
}

static __forceinline void hkSetMul(hkVec4* d, const hkVec4* s, const float& w) {
    d->x = w * s->x;
    d->y = w * s->y;
    d->z = w * s->z;
    d->w = w * s->w;
}

struct hkMat3 {
    hkVec4 c0, c1, c2;
};

struct hkMatOut {
    void transform(const hkMat3* a, const hkMat3* b);
};

struct hkThinBoxMotion {
    unsigned char pad00[0x10];
    hkMat3 m_mat;
    unsigned char pad40[0x90];
    hkVec4 m_scale;

    void vf09(hkMatOut* out);
};

// FUNCTION: 00abfb30
void hkThinBoxMotion::vf09(hkMatOut* out) {
    float sx = m_scale.x;
    float sy = m_scale.y;
    float sz = m_scale.z;
    __declspec(align(16)) hkMat3 tmp;
    tmp.c0.x = sx * m_mat.c0.x;
    tmp.c0.y = m_mat.c0.y * sx;
    tmp.c0.z = m_mat.c0.z * sx;
    tmp.c0.w = sx * m_mat.c0.w;
    hkSetMul(&tmp.c1, &m_mat.c1, sy);
    hkSetMul(&tmp.c2, &m_mat.c2, sz);
    out->transform(&tmp, &m_mat);
}
