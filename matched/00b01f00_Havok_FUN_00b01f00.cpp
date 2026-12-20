// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 0x00b01f00
// STATUS: 31.5%
struct Vec4 {
    float x, y, z, w;
    float& operator[](int i) { return (&x)[i]; }
};
struct Desc {
    char pad[0x20];
    Vec4 m_20;
    float m_30;
    int m_34;
    int m_38;
};
struct ObjB01 {
    Vec4 m_cols[3];
    Vec4* Calc(Vec4* out, const unsigned char* idx, const Desc* d, int dummy);
};

Vec4* ObjB01::Calc(Vec4* out, const unsigned char* idx, const Desc* d, int) {
    int type = d->m_38;
    if (type <= 2) {
        out->w = 0.0f;
        out->z = 0.0f;
        out->y = 0.0f;
        out->x = 0.0f;
        (*out)[*idx] = -d->m_30;
    } else if (type <= 6) {
        double neg = -d->m_30;
        const Vec4& v = m_cols[*idx - 2];
        out->x = v.x * neg;
        out->y = v.y * neg;
        out->z = v.z * neg;
        out->w = v.w * neg;
    } else {
        out->x = d->m_20.x;
        out->y = d->m_20.y;
        out->z = d->m_20.z;
        out->w = d->m_20.w;
    }
    return out;
}
