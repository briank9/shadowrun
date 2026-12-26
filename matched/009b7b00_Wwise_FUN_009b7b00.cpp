// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets a mark in the data of a sound object for all game objects, in the general record and in each single one.
// NAME: Wwise::Node_SetFlagForAllObjects
// FUNCTION: 0x009b7b00

struct Target_009b7b00 {
    char pad[0x35];
    unsigned char flag;
};
struct Entry_009b7b00 {
    int key;
    Target_009b7b00* pTarget;
};
struct Holder_009b7b00 {
    char pad0[0x44];
    Target_009b7b00* m_pSingle;
    char pad1[0x74 - 0x48];
    Entry_009b7b00* m_pBegin;
    Entry_009b7b00* m_pEnd;
    void SetFlag(unsigned char v);
};
void Holder_009b7b00::SetFlag(unsigned char v) {
    if (m_pSingle)
        m_pSingle->flag = v;
    for (Entry_009b7b00* it = m_pBegin; it != m_pEnd; ++it)
        it->pTarget->flag = v;
}
