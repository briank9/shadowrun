// STATUS: 8.7%
// FUNCTION: 00abfb30
// FLAGS: /O2 /Gy /EHsc /MD

struct hkVec4 {
    float x, y, z, w;
};

struct hkMat3 {
    hkVec4 c0, c1, c2;

    void scaleBy(const hkMat3& m, const hkVec4& s) {
        float sx = s.x;
        float sy = s.y;
        float sz = s.z;
        c0.x = sx * m.c0.x;
        c0.y = sx * m.c0.y;
        c0.z = sx * m.c0.z;
        c0.w = sx * m.c0.w;
        c1.x = sy * m.c1.x;
        c1.y = sy * m.c1.y;
        c1.z = sy * m.c1.z;
        c1.w = sy * m.c1.w;
        c2.x = sz * m.c2.x;
        c2.y = sz * m.c2.y;
        c2.z = sz * m.c2.z;
        c2.w = sz * m.c2.w;
    }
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

void hkThinBoxMotion::vf09(hkMatOut* out)
{
    __declspec(align(16)) hkMat3 tmp;
    tmp.scaleBy(m_mat, m_scale);
    out->transform(&tmp, &m_mat);
}
