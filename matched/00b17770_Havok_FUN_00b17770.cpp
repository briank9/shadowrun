// STATUS: 10.3% outer loop register/induction-var layout differs (72 vs 68B)
// FLAGS: /O2 /Gy
struct Block {
    int m_lastSize;
    unsigned char** m_blocks;
    int m_numBlocks;
};

// FUNCTION: 00b17770
void Havok_FUN_00b17770(Block* b) {
    int i = 0;
    while (i < b->m_numBlocks) {
        unsigned char* p = b->m_blocks[i++];
        unsigned char* end = (i == b->m_numBlocks) ? p + b->m_lastSize : p + 0x200;
        while (p < end) {
            p += p[3];
        }
    }
}
