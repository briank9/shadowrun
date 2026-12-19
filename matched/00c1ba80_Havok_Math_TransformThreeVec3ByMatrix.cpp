// STATUS: 3.5%
// FUNCTION: 0x00c1ba80
// FLAGS: /O2 /Gy
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkMatrix3 {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

extern "C" void Math_TransformThreeVec3ByMatrix(const hkMatrix3* m, const hkVector4* in, hkVector4* out) {
    float c0x = m->m_col0.x, c0y = m->m_col0.y, c0z = m->m_col0.z;
    float c1x = m->m_col1.x, c1y = m->m_col1.y, c1z = m->m_col1.z;
    float c2x = m->m_col2.x, c2y = m->m_col2.y, c2z = m->m_col2.z;

    for (int i = 2; i >= 0; --i) {
        float x = in[i].x;
        float y = in[i].y;
        float z = in[i].z;
        out[i].x = x * c0x + y * c1x + z * c2x;
        out[i].y = x * c0y + y * c1y + z * c2y;
        out[i].z = x * c0z + y * c1z + z * c2z;
        out[i].w = 0.0f;
    }
}
