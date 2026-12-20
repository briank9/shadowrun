// STATUS: 44.7%
// FLAGS: /O2 /Gy /EHsc /GS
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
    hkVector4 pos;    // +0x00
    hkVector4 normal; // +0x10
    int pad20[4];     // +0x20 (stride 0x30)
    __forceinline void flip() {
        hkVector4 d;
        d.x = normal.w;
        pos.addMul4(normal, d.x);
        normal.setNeg3KeepW(normal);
    }
};
struct hkRootCdPoint {
    hkVector4 m_normal;     // +0x00 (0x3020)
    float m_distance;       // +0x10 (0x3030)
    int pad14[3];
    unsigned short m_id[4]; // +0x20 (0x3040)
    unsigned char m_a;      // +0x28 (0x3048)
    unsigned char m_b;      // +0x29 (0x3049)
    unsigned char m_c;      // +0x2a (0x304a)
    unsigned char m_d;      // +0x2b (0x304b)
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
    hkContactPoint* m_next; // +0x00
    char pad04[0x301c];
    hkRootCdPoint m_output; // +0x3020
};
struct Base {
    void vf05(const void* a, const void* b, const void* in, hkProcessCollisionOutput* out);
};
struct hkSymmetricAgent : public Base {
    void vf05(const void* a, const void* b, const void* in, hkProcessCollisionOutput* out);
};

// FUNCTION: 00a74c70
void hkSymmetricAgent::vf05(const void* a, const void* b, const void* in, hkProcessCollisionOutput* out) {
    double oldDist = out->m_output.m_distance;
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
