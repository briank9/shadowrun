// STATUS: MATCH (set short at +0xc4)
// FUNCTION: 0x00aa38f0
struct Hk {
  char pad[0xc4];
  short m_c4;
  void set(short v);
};
void Hk::set(short v) {
  m_c4 = v;
}
