// STATUS: pending
// DOES: [Physics] Finds the position of a body in the list of the skeleton, or -1.
// NAME: Havok::SkeletonGlue::FindBody
// FUNCTION: 00612670
struct SkeletonGlue {
    char pad0[0x24];
    int m_24;
    char pad28[0x0c];
    int* m_34;
    int vf28(int val);
};
int SkeletonGlue::vf28(int val) {
    for (int i = 0; i < m_24; ++i) {
        if (m_34[i] == val) {
            return i;
        }
    }
    return -1;
}
