// STATUS: MATCH
// FUNCTION: 00a3fc90
// FLAGS: /O2 /Gy /EHs-c-
struct hkInterleavedSkeletalAnimation {
    char pad00[0x10];
    int m_10;
    char pad14[0x10];
    int m_24;
    int __thiscall vf04();
};

int __thiscall hkInterleavedSkeletalAnimation::vf04() {
    return m_24 / m_10;
}
