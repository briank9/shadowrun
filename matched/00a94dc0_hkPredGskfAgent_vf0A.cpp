// STATUS: MATCH
// DOES: [Physics] Removes the contact point with the given number from the stored contact points of two convex shapes.
// NAME: hkPredGskfAgent_removePoint
// hkPredGskfAgent::vf0A (00a94dc0)
extern "C" void __cdecl f_b0eb20(void* p, int idx);
struct Entry {
  unsigned short key;
  unsigned short pad[3];
};
struct hkPredGskfAgent {
  unsigned char pad[0x30];
  unsigned char m_30;
  unsigned char m_31;
  unsigned char m_32;
  unsigned char m_33;
  unsigned short m_34;
  Entry m_36[1];
  void vf0A(unsigned short key) {
    int n = m_32;
    for (int i = 0; i < n; ++i) {
      if (m_36[i].key == key) {
        f_b0eb20(&m_30, i);
        return;
      }
    }
  }
};
// FUNCTION: 00a94dc0 ?vf0A@hkPredGskfAgent@@QAEXG@Z
void fn(hkPredGskfAgent* o, unsigned short k) { o->vf0A(k); }
