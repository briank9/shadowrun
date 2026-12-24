// STATUS: MATCH
// DOES: [Animation] Finds the compressed data block, and in mode 4 also the next one, that holds the frame for a given time.
// FUNCTION: 00a409d0
// FLAGS: /O2 /Gy /EHs-c- /GS- /fp:strict
struct DataChunk { int a, b, c; };
struct FrameOut { void* anim; int stride; int pad08; int f0c; int f10; int pad14; DataChunk chunks[2]; };
struct Anim {
    char pad00[0x0c];
    float m_duration;       // 0x0c
    char pad10[0x10];
    int m_numFrames;        // 0x20
    int m_framesPerBlock;   // 0x24
    char pad28[0x14];
    int m_blockSize;        // 0x3c
    char pad40[0x1c];
    int m_f5c;              // 0x5c
    void getBlock(int blockIdx, int numBlocks, DataChunk* out);
    __forceinline int getFrame(float t) const { float ft = m_duration / (float)(unsigned int)(m_numFrames - 1); int f = (int)(t / ft); int m = m_numFrames - 2; if (f > m) f = m; return f; }
    void vf06(float time, FrameOut* out, int mode);
};
void Anim::vf06(float time, FrameOut* out, int mode) {
    int frame = getFrame(time);
    out->anim = this;
    out->stride = 0x70;
    out->f0c = m_f5c;
    out->f10 = (m_blockSize + 0xf) & ~0xf;
    int blockIdx = frame / m_framesPerBlock;
    int numBlocks = (m_numFrames + m_framesPerBlock - 1) / m_framesPerBlock;
    getBlock(blockIdx, numBlocks, &out->chunks[0]);
    if (mode == 4)
        getBlock((unsigned int)(blockIdx + 1) % numBlocks, numBlocks, &out->chunks[1]);
}
