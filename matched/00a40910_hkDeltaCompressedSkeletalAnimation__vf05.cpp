// STATUS: MATCH
// FUNCTION: 00a40910
// FLAGS: /O2 /Gy /EHs-c- /GS- /fp:strict
struct Anim { char pad0[0xc]; float m_duration; char pad10[0x10]; int m_numFrames; int m_numFramesPerBlock; int vf05(float t); };
int Anim::vf05(float t) {
  float ft = m_duration / (float)(unsigned int)(m_numFrames - 1); int f = (int)(t / ft); int m = m_numFrames - 2; if (f > m) f = m;
  return (f % m_numFramesPerBlock + 1 == m_numFramesPerBlock) ? 4 : 3;
}
