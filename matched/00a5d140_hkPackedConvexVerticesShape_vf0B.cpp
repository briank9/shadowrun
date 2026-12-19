// STATUS: 2.1% partial
// FUNCTION: 0x00a5d140
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct hkPackedConvexVerticesShape {
    char pad04[0x1C];
    float m_biasX;      // 0x20
    float m_biasY;      // 0x24
    float m_biasZ;      // 0x28
    int m_numVertices;  // 0x2C
    float m_scaleX;     // 0x30
    float m_scaleY;     // 0x34
    float m_scaleZ;     // 0x38
    int m_pad3C;        // 0x3C
    unsigned char m_data[1]; // 0x40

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
    virtual void vf0A();
    virtual void vf0B(const float* dir, float* out);
};

void hkPackedConvexVerticesShape::vf0B(const float* dir, float* out) {
    float sx = m_scaleX * dir[0];
    float sy = m_scaleY * dir[1];
    float sz = m_scaleZ * dir[2];

    int numBlocks = (m_numVertices & 0xc0ffffff) / 4;
    float bestDot[4] = { -3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f };
    float bestIdx[4] = { 0.0f, 1.0f, 2.0f, 3.0f };
    float curIdx[4]  = { 0.0f, 1.0f, 2.0f, 3.0f };

    const unsigned char* p = m_data;
    for (int i = 0; i < numBlocks; ++i) {
        for (int j = 0; j < 4; ++j) {
            float d = (float)p[j] * sx + (float)p[j + 4] * sy + (float)p[j + 8] * sz;
            if (d > bestDot[j]) {
                bestDot[j] = d;
                bestIdx[j] = curIdx[j];
            }
            curIdx[j] += 4.0f;
        }
        p += 12;
    }

    int i01 = (bestDot[0] >= bestDot[1]) ? 0 : 1;
    int i23 = (bestDot[2] >= bestDot[3]) ? 2 : 3;
    int best = (bestDot[i01] >= bestDot[i23]) ? i01 : i23;

    unsigned int idx = (unsigned int)(int)bestIdx[best];
    const unsigned char* v = m_data + (idx & 3) + (idx >> 2) * 12;
    const float inv255 = 1.0f / 255.0f;
    out[0] = (float)v[0] * (m_scaleX * inv255) + m_biasX;
    out[1] = (float)v[4] * (m_scaleY * inv255) + m_biasY;
    out[2] = (float)v[8] * (m_scaleZ * inv255) + m_biasZ;
    unsigned int wBits = idx | 0x3f000000u;
    out[3] = *(const float*)&wBits;
}
