// STATUS: MATCH
// FLAGS: /O2 /Gy
// hkWaveletSkeletalAnimation::vf06 (00a3c280)
// DOES: [Animation] Lists the compressed data blocks that are needed to play an animation at a given time.
// NOTE: frameDur is volatile only so that it is stored before time is loaded, as in the original.
struct hkWaveletSkeletalAnimation {
  char pad0[0xc];
  float m_duration;
  char pad1[0x10];
  int m_numOriginalFrames;
  int m_blockSize;
  char pad2[0x20];
  int m_numBlocks;
  int m_blockMask;
  int pad3;
  int m_54;
  void f_a3c220(int idx, void* out);
  void vf06(float time, int* out, int mode) {
    int n = m_numOriginalFrames;
    volatile float frameDur = m_duration / (float)(unsigned int)(n - 1);
    int frame = (int)(time / frameDur);
    if (frame > n - 2) frame = n - 2;
    out[0] = (int)this;
    out[1] = 0x60;
    out[3] = m_54;
    out[4] = (m_blockMask + 0xf) & -0x10;
    int blk = frame / m_blockSize;
    f_a3c220(blk, out + 6);
    if (mode == 4) {
      f_a3c220((unsigned int)(blk + 1) % (unsigned int)m_numBlocks, out + 9);
    }
  }
};
// FUNCTION: 00a3c280 ?vf06@hkWaveletSkeletalAnimation@@QAEXMPAHH@Z
void fn(hkWaveletSkeletalAnimation* o, float t, int* out, int mode) { o->vf06(t, out, mode); }
