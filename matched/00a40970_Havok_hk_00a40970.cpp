// STATUS: MATCH
// DOES: [Animation] Calculates the 16-byte aligned address, size and offset of one animation data chunk.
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
    out->m_offset = (unsigned char)(addr & 0xf); out->m_alignedAddr = addr & ~0xfu;
    int n = idx == count - 1 ? m_lastSize : m_stride; out->m_alignedSize = (out->m_offset + n + 0xf) & ~0xfu;
}
