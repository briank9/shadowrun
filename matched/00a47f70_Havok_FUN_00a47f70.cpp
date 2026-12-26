// FUNCTION: 0x00a47f70
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Animation] Blends two poses for the listed bones only, with one common weight.
// NAME: Pose_BlendListed_00a47f70
struct Elem {
    char m_pad[0x30];
};

extern "C" void hk_a49340(Elem* a, Elem* b, float dt, Elem* out);

void Havok_FUN_00a47f70(unsigned int count, const short* indices, Elem* srcA, Elem* srcB, float dt, Elem* out) {
    for (unsigned int i = 0; i < count; ++i) {
        int idx = indices[i];
        hk_a49340(&srcA[idx], &srcB[idx], dt, &out[idx]);
    }
}
