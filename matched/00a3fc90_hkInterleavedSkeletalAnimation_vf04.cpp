// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Returns the number of frames: the number of stored transforms divided by the number of tracks.
// NAME: hkInterleavedSkeletalAnimation_getNumFrames
struct S_00a3fc90 {
    char pad1[0x10];
    int m_denom;
    char pad2[0x10];
    int m_num;
    int run();
};

// FUNCTION: 00a3fc90
int S_00a3fc90::run() {
    return m_num / m_denom;
}
