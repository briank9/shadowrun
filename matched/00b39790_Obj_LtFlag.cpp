// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes whether the value at +0x08 of the object is less than 55 to the place given by the argument and returns the argument.
struct BoolRes { bool v; };
// FUNCTION: 00b39790
struct Obj {
  char pad_0[0x8];
  int kind;
  BoolRes IsBelow() const;
};
BoolRes Obj::IsBelow() const {
  BoolRes r;
  r.v = kind < 0x37;
  return r;
}
