// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Changes the stored times of the agent after a jump in time (the source holds only a call).
// NAME: hkConvexListAgent_warpTime
// hkConvexListAgent::vf09 (00a85240)
extern "C" void __cdecl f_af6700(void* p, float a, float b, int c);
struct hkConvexListAgent {
  void f_a95290(float a, float b, int c);
  char pad[0x30];
  char m_30[0x54];
  unsigned char m_84;
  void vf09(float a, float b, int c) {
    if (m_84)
      f_a95290(a, b, c);
    else
      f_af6700(m_30, a, b, c);
  }
};
// FUNCTION: 00a85240 ?vf09@hkConvexListAgent@@QAEXMMH@Z
void fn(hkConvexListAgent* o, float a, float b, int c) { o->vf09(a, b, c); }
