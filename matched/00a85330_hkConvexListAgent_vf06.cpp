// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Ends the agent: takes back its contact points or destroys its stored agents, by its state, and then destroys itself.
// NAME: hkConvexListAgent_cleanup
void __cdecl FnA(void* p, int c, int a);
void __cdecl FnB(void* p, int d, int c, int a);
struct hkConvexListAgent {
  virtual void v0(int del);
  int pad4;
  int m_8;
  char padc[0x24];
  char m_30[0x50];
  int m_80;
  unsigned char m_84;
  void vf06(int a);
};
// FUNCTION: 00a85330
void hkConvexListAgent::vf06(int a) {
  if (m_84) {
    FnA(m_30, m_8, a);
  } else {
    FnB(m_30, m_80, m_8, a);
  }
  v0(1);
}
