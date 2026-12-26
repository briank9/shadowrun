// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Memory] Gives back all blocks that the thread has kept for later use, for all 17 sizes.
// NAME: hkThreadMemory_releaseCachedMemory
struct FreeList {
    int m_pad;
    int m_num;
};
struct hkThreadMemory {
    unsigned char m_pad[0x38];
    FreeList m_lists[17];
    void freeAll(int row, int flag);
    void vf03();
};
// FUNCTION: 00a49e90
void hkThreadMemory::vf03() {
    for (int i = 16; i >= 0; --i) {
        if (m_lists[i].m_num != 0) {
            freeAll(i, 1);
        }
    }
}
