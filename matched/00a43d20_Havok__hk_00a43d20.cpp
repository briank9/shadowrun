// FUNCTION: 0x00a43d20
// STATUS: MATCH (100.0%)
// DOES: [Animation] Hands out the bone positions relative to the model for writing and marks the ones relative to the parent bone as out of date.
// NAME: hkaPose::accessPoseModelSpace
struct Skeleton {
    char pad[0x10];
    int m_numBones;
};
struct hkPose {
    Skeleton* m_skel;
    char pad4[0xc];
    int m_buf;
    char pad14[8];
    unsigned char* m_flags;
    char pad20[8];
    unsigned char m_flag28;
    unsigned char m_flag29;
    void CopyBoneSet();
    int* hk_00a43d20();
};
int* hkPose::hk_00a43d20() {
    CopyBoneSet();
    int n = m_skel->m_numBones;
    for (int i = 0; i < n; ++i) {
        m_flags[i] = 1;
    }
    m_flag29 = 0;
    m_flag28 = 1;
    return &m_buf;
}
