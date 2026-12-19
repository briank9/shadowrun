// FUNCTION: 00abfbf0
// NAME: hkThinBoxMotion::vf05
// SIZE: 126
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkMatrix3 {
    float m[12];
    void setRotatedInverse(void* transform);
};

struct hkThinBoxMotion {
    char pad0[0x10];
    char m_transform[0xc0]; // 0x10
    float m_x;              // 0xd0
    float m_y;              // 0xd4
    float m_z;              // 0xd8
    void vf05(hkMatrix3* out);
};

static inline void setZero(hkMatrix3* out) {
    float z = 0.0f;
    volatile float* m = out->m;
    m[0] = z; m[1] = z; m[2] = z; m[3] = z;
    m[4] = z; m[5] = z; m[6] = z; m[7] = z;
    m[8] = z; m[9] = z; m[10] = z; m[11] = z;
}

void hkThinBoxMotion::vf05(hkMatrix3* out) {
    __declspec(align(16)) float dummy;
    float inv[3];
    (void)dummy;
    inv[0] = 1.0f / m_x;
    inv[1] = 1.0f / m_y;
    inv[2] = 1.0f / m_z;
    setZero(out);
    out->m[0] = inv[0];
    out->m[5] = inv[1];
    out->m[10] = inv[2];
    out->setRotatedInverse(m_transform);
}
