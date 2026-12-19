// STATUS: PARTIAL 9.3%
// FUNCTION: 0x00a409d0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct FrameOut {
    void* anim;      // 0x00
    int stride;      // 0x04
    int pad08;       // 0x08
    int f0c;         // 0x0c
    int f10;         // 0x10
    int pad14;       // 0x14
    int block0[3];   // 0x18
    int block1[3];   // 0x24
};

struct hkDeltaCompressedSkeletalAnimation {
    char pad00[0x0c];
    float m_duration;       // 0x0c
    char pad10[0x10];
    int m_numFrames;        // 0x20
    int m_framesPerBlock;   // 0x24
    char pad28[0x14];
    int m_blockSize;        // 0x3c
    char pad40[0x1c];
    int m_f5c;              // 0x5c

    void getBlock(int blockIdx, int numBlocks, int* out);
    void vf06(float time, FrameOut* out, int mode);
};

void hkDeltaCompressedSkeletalAnimation::vf06(float time, FrameOut* out, int mode) {
    float frameDur = m_duration / (float)(unsigned int)(m_numFrames - 1);
    int frame = (int)(time / frameDur);
    int maxFrame = m_numFrames - 2;
    if (frame > maxFrame) {
        frame = maxFrame;
    }
    out->anim = this;
    out->stride = 0x70;
    out->f0c = m_f5c;
    out->f10 = (m_blockSize + 0xf) & ~0xf;
    int fpb = m_framesPerBlock;
    int blockIdx = frame / fpb;
    int numBlocks = (m_numFrames + fpb - 1) / fpb;
    getBlock(blockIdx, numBlocks, out->block0);
    if (mode == 4) {
        getBlock((unsigned int)(blockIdx + 1) % (unsigned int)numBlocks, numBlocks, out->block1);
    }
}
