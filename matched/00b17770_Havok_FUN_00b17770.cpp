// STATUS: MATCH (one of two reads goes through a __restrict local, so cl does not reuse the first load; wording may differ)
// FLAGS: /O2 /Gy
// DOES: [Physics] Goes through all agents of a track without doing anything (Probably: a check of the debug version).
// NAME: hkAgentNnTrack_Walk_00b17770
struct Block {
    int m_lastSize;
    unsigned char** m_blocks;
    int m_numBlocks;
};

// FUNCTION: 00b17770
void Havok_FUN_00b17770(Block* b) {
    const int* __restrict cnt = &b->m_numBlocks;
    for (int i = 0; i < *cnt; ) {
        unsigned char* p = b->m_blocks[i++];
        unsigned char* end = (i == b->m_numBlocks) ? p + b->m_lastSize : p + 0x200;
        while (p < end) {
            p += p[3];
        }
    }
}
