// STATUS: MATCH
// DOES: [Havok] Passes the call on to every child agent of the tree agent that exists.
// FLAGS: /O2 /Gy
struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void v9(float a, float b, int c);
};
struct Entry {
  int pad0;
  int pad4;
  Target* m_t;
  bool Has() const { return m_t != 0; }
};
struct It { Entry* p; It(Entry* q) : p(q) {} bool operator!=(const It& o) const { return p != o.p; } It& operator++() { ++p; return *this; } Entry* operator->() const { return p; } };
struct Arr { Entry* m_data; int m_size; Entry* Data() const { return m_data; } Entry* begin() { return m_data; } Entry* end() { return begin() + m_size; } It ib() { return It(m_data); } It ie() { return It(m_data + m_size); } It ie2() { return It(&m_data[m_size]); } };
struct hkBvTreeAgent {
  char pad[0xc];
  Arr m_arr;
  void vf09(float a, float b, int c);
};
// FUNCTION: 00a8b1d0
void hkBvTreeAgent::vf09(float a, float b, int c) {
  Entry* e = m_arr.begin(); Entry* end = m_arr.end(); while (e != end) { if (e->m_t) e->m_t->v9(a, b, c); ++e; }
}
