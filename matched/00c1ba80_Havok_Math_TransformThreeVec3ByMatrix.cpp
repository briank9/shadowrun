// STATUS: 6.2%
// FLAGS: /O2 /Gy
__declspec(align(16)) struct hkVector4 { float x, y, z, w; };
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; };
// FUNCTION: 00c1ba80
extern "C" void Math_TransformThreeVec3ByMatrix(const hkMatrix3* m, const hkVector4* in, hkVector4* out) {
    hkVector4 c0 = m->m_col0;
    hkVector4 c1 = m->m_col1;
    hkVector4 c2 = m->m_col2;
    const hkVector4* pIn = in + 2;
    hkVector4* pOut = out + 2;
    int i = 2;
    do {
        float x = pIn->x, y = pIn->y, z = pIn->z;
        pOut->x = y * c1.x + x * c0.x + z * c2.x;
        pOut->y = z * c2.y + x * c0.y + c1.y * y;
        pOut->z = z * c2.z + y * c1.z + c0.z * x;
        pOut->w = 0.0f;
        --pIn; --pOut;
    } while (--i >= 0);
}
