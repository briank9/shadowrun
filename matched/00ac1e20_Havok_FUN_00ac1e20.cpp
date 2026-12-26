// STATUS: MATCH
// DOES: [Physics] If the argument is not zero, stores the low byte of the object minus the low byte of the part at +0x14 of the object at +0x19; then returns the object.
struct H { char pad_0[0x14]; H* Fn(int p); };
// FUNCTION: 00ac1e20
H* H::Fn(int p) {
  if (p) {
    char* q = (char*)this + 0x14;
    *(char*)(q + 5) = (char)(int)this - (char)(int)q;
  }
  return this;
}
