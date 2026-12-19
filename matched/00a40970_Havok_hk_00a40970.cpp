// STATUS: 18.2% aligned chunk calc register layout differs
// FLAGS: /O2 /Gy
struct ChunkInfo {
    unsigned int m_alignedAddr;
    unsigned int m_alignedSize;
    unsigned char m_offset;
};
struct Obj {
    char pad0[0x3c];
    unsigned int m_base;
    char pad40[0x14];
    int m_stride;
    int m_lastSize;
    int m_startOffset;
    void getChunk(int idx, int count, ChunkInfo* out);
};

// FUNCTION: 00a40970
void Obj::getChunk(int idx, int count, ChunkInfo* out) {
    unsigned int addr = m_stride * idx + m_startOffset + m_base;
    out->m_alignedAddr = addr & ~0xfu;
    unsigned char off = (unsigned char)(addr & 0xf);
    out->m_offset = off;
    if (idx == count - 1) {
        out->m_alignedSize = (off + m_lastSize + 0xf) & ~0xfu;
    } else {
        out->m_alignedSize = (off + m_stride + 0xf) & ~0xfu;
    }
}
