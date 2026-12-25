// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Menus] Returns whether the settings at offset 0x74 and at offset 0x9c of the object differ.
// Compares two byte/int pairs of this against their mirrors (+0x9c/+0xa0/+0xa4); true when either differs.
struct Pr {
  char pad0[0x74];
  int i74;
  int i78;
  char b7c;
  char pad1[0x9c - 0x7d];
  int i9c;
  int ia0;
  char ba4;
  bool Differs() const;
};
// FUNCTION: 004342e0
bool Pr::Differs() const {
  bool d = (b7c != ba4);
  bool e = !(i74 == i9c && i78 == ia0);
  return d || e;
}
