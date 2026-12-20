// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void addMul4(const hkVector4& v, float s) {
        x += v.x * s;
        y += v.y * s;
        z += v.z * s;
        w += v.w * s;
    }
    __forceinline void setNeg3(const hkVector4& v) {
        x = -v.x;
        y = -v.y;
        z = -v.z;
    }
    __forceinline void setNeg3KeepW(const hkVector4& v) {
        x = -v.x;
        y = -v.y;
        z = -v.z;
        w = v.w;
    }
};
struct hkContactPoint {
    hkVector4 pos;
    hkVector4 normal;
    int pad20[4];
    __forceinline void flip() {
        hkVector4 d;
        d.x = normal.w;
        pos.addMul4(normal, d.x);
        normal.setNeg3KeepW(normal);
    }
};
struct hkRootCdPoint {
    hkVector4 m_normal;
    float m_distance;
    int pad14[3];
    unsigned short m_id[4];
    unsigned char m_a;
    unsigned char m_b;
    unsigned char m_c;
    unsigned char m_d;
    __forceinline void flip() {
        m_normal.setNeg3(m_normal);
        unsigned char c = m_c;
        unsigned char d = m_d;
        m_d = c;
        m_c = d;
        unsigned char bVal = m_b;
        unsigned char aVal = m_a;
        m_a = bVal;
        m_b = aVal;
        int idx = (int)bVal + (int)aVal - 1;
        unsigned short tmp = m_id[idx];
        m_id[idx] = m_id[0];
        m_id[0] = tmp;
        if ((m_a & m_b) == 2) {
            unsigned short t1 = m_id[1];
            m_id[1] = m_id[2];
            m_id[2] = t1;
        }
    }
};
struct hkProcessCollisionOutput {
    hkContactPoint* m_next;
    char pad04[0x301c];
    hkRootCdPoint m_output;
};
struct Base {
    void vf05(const void* a, const void* b, const void* in, hkProcessCollisionOutput* out);
};
struct hkSymmetricAgent : public Base {
    void vf05(const void* a, const void* b, const void* in, hkProcessCollisionOutput* out);
};

// FUNCTION: 00a74eb0
void hkSymmetricAgent::vf05(const void* a, const void* b, const void* in, hkProcessCollisionOutput* out) {
    float oldDist = out->m_output.m_distance;
    hkContactPoint* p = out->m_next;
    Base::vf05(b, a, in, out);
    while (p < out->m_next) {
        p->flip();
        p++;
    }
    if (out->m_output.m_distance != oldDist) {
        out->m_output.flip();
    }
}
