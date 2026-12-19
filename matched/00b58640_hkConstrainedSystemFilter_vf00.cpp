// STATUS: PARTIAL
// hkConstrainedSystemFilter::vf00 (00b58640)
struct Inner {
  virtual bool vf00(char* out, int a1, int a2, int a3, int a4, int a5);
};
struct hkConstrainedSystemFilter {
  char pad[0x28];
  char* m_28;
  void vf00(char* out, int a1, int a2, int a3, int a4, int a5) {
    if (m_28) {
      Inner* p = (Inner*)(m_28 + 0xc);
      bool r = p->vf00((char*)&a5, a5, a1, a2, a3, a4);
      *out = r ? 1 : 0;
    }
  }
};
// FUNCTION: 00b58640 ?vf00@hkConstrainedSystemFilter@@QAEXPADHHHHH@Z
void fn(hkConstrainedSystemFilter* o, char* out, int a1, int a2, int a3, int a4, int a5) {
  o->vf00(out, a1, a2, a3, a4, a5);
}
