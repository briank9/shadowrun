// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
int __cdecl RoundFloat(float x);
struct Anim {
  char pad0[0xc];
  float m_duration;
  char pad10[0x10];
  int m_numFrames;
  int m_numFramesPerBlock;
  int vf05(float t);
};
// FUNCTION: 00a3c1c0
int Anim::vf05(float t) {
  float frameTime = m_duration / (float)(unsigned int)(m_numFrames - 1);
  int f = RoundFloat(t / frameTime);
  int maxF = m_numFrames - 2;
  if (f > maxF) f = maxF;
  return (f % m_numFramesPerBlock + 1 == m_numFramesPerBlock) ? 4 : 3;
}
