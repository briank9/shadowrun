// STATUS: MATCH
// FUNCTION: 0x00a3fcd0
// FLAGS: /O2 /Gy
// DOES: [Animation] Names the data pieces that an uncompressed animation needs for the pose at a given time: the two frames around it.
// NAME: hkaInterleavedSkeletalAnimation::getDataChunks
// FILLER: J_(x) = x ? x : x is a no-code knob; it gives the frame count its register.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void hk_00a40570(float t, float dur, unsigned n, int* outIdx, float* outFrac)
{
    if (t > dur) { *outIdx = n - 2; *outFrac = 1.0f; }
    float dt = dur / (float)(n - 1); float f = t / dt; *outIdx = (int)f; *outFrac = f - *outIdx;
}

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
    void vf06(float t, Info_a3fcd0* info, void* cache);
};
void hkInterleavedSkeletalAnimation::vf06(float t, Info_a3fcd0* info, void* cache) {
    info->m_anim = this;
    info->m_4 = 0x30;
    int idx; float frac;
    int n = m_numTransforms;
    hk_00a40570(t, m_duration, m_numFrames / n, &idx, &frac);
    n = J_(n) * idx; // FILLER: see the header
    info->m_ptr = m_data + n * 0x30;
    info->m_stride = m_numTransforms * 0x60;
}
