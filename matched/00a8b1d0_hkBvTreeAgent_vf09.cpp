// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /GS-
struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void v9(float a, float b, int c);
};
struct Entry {
  int pad0;
  int pad4;
  Target* m_t;
};
struct hkBvTreeAgent {
  char pad[0xc];
  Entry* m_data;
  int m_size;
  void vf09(float a, float b, int c);
};
// FUNCTION: 00a8b1d0
void hkBvTreeAgent::vf09(float a, float b, int c) {
  Entry* e = m_data;
  Entry* end = e + m_size;
  for (; e != end; ++e) {
    if (e->m_t != 0) {
      e->m_t->v9(a, b, c);
    }
  }
}
