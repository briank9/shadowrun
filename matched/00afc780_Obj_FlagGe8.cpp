// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes whether the byte at +0x21 of the object is at least 8 to the place given by the argument and returns the argument.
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
