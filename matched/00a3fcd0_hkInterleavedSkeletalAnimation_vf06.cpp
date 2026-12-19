// STATUS: 31.6%
// FUNCTION: 0x00a3fcd0
// FLAGS: /O2 /Gy
extern "C" void hk_00a40570(float t, float dur, int n, int* outIdx, float* outFrac);
struct Info_a3fcd0 {
    void* m_anim;
    int m_4;
    int m_8;
    void* m_ptr;
    int m_stride;
};
struct hkInterleavedSkeletalAnimation {
    char pad0[0xc];
    float m_duration;
    int m_numTransforms;
    char pad1[0xc];
    char* m_data;
    int m_numFrames;
    void vf06(float t, Info_a3fcd0* info);
};
void hkInterleavedSkeletalAnimation::vf06(float t, Info_a3fcd0* info) {
    info->m_anim = this;
    info->m_4 = 0x30;
    int idx;
    float frac;
    hk_00a40570(t, m_duration, m_numFrames / m_numTransforms, &idx, &frac);
    info->m_ptr = m_data + idx * m_numTransforms * 0x30;
    info->m_stride = m_numTransforms * 0x60;
}
