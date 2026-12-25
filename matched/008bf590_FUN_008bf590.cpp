// STATUS: MATCH
// DOES: [Player] Returns the flag at offset 0x830 of the given character when the flag at offset 0x28 is set, else the one at offset 0x831.
// thiscall Pick(obj*): returns p->b830 when this->flag28 is set, else p->b831.
struct Pick008bf590Arg {
  char pad_0[0x830];
  unsigned char a830;
  unsigned char a831;
};
struct Pick008bf590 {
  char pad_0[0x28];
  unsigned char f28;
  unsigned char Pick(Pick008bf590Arg* p);
};

// FUNCTION: 008bf590
unsigned char Pick008bf590::Pick(Pick008bf590Arg* p) {
  if (f28) return p->a830;
  return p->a831;
}
