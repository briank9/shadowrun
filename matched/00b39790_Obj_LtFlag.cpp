// FLAGS: /O2 /Gy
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
