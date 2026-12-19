// FUNCTION: 0x00a70540
// FLAGS: /O2 /Gy /EHsc
struct Box {
    float v[12];
    float m_30;
    float m_34;
};
struct hkSampledHeightFieldShape {
    char pad[0x24];
    float m_24;

    void Inner(const Box* b, void* p2, bool flag, float f, void* p3);
    void vf09(const Box* b, void* p2, void* p3);
};

void hkSampledHeightFieldShape::vf09(const Box* b, void* p2, void* p3) {
    float off = b->m_30;
    __declspec(align(16)) float local[12];
    for (int i = 0; i < 12; ++i) {
        local[i] = b->v[i];
    }
    if (m_24 > 0.0f) {
        off = -off;
    }
    local[1] += off;
    local[7] += off;
    Inner((const Box*)local, p2, true, b->m_34, p3);
}
