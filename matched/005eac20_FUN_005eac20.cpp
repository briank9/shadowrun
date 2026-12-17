// STATUS: MATCH
// FUN_005eac20: thiscall, writes {0, this->m_04} into the hidden-return pair.
struct Pair8 {
  int lo;
  int hi;
  Pair8() {}
  Pair8(const Pair8& o) : lo(o.lo), hi(o.hi) {}
};
struct Holder8 {
  char pad_0[0x4];
  int m04;
  Pair8 Get() const;
};

// FUNCTION: 005eac20
Pair8 Holder8::Get() const {
  Pair8 r;
  r.lo = 0;
  r.hi = m04;
  return r;
}
