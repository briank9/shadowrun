// FLAGS: /O2 /Gy
struct BoolRes { bool v; };
// FUNCTION: 00afc780
struct Obj {
  char pad_0[0x21];
  unsigned char level;
  BoolRes GetFlag() const;
};
BoolRes Obj::GetFlag() const {
  BoolRes r;
  r.v = level >= 8;
  return r;
}
