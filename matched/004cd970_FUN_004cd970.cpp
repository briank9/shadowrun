// STATUS: MATCH
// DOES: [Core] Writes the 32-bit value at offset 0x18 of the object plus 7 shifted right by 3 bits to the 32-bit value at offset 0 of the given record and returns the 32-bit value at offset 8 of the object.
struct Sz_004cd970 {
  char pad0[8];
  int f8;
  char pad[0xc];
  int f18;
  int Calc(unsigned* out);
};

// FUNCTION: 004cd970
int Sz_004cd970::Calc(unsigned* out) {
  *out = (unsigned)(f18 + 7) >> 3;
  return f8;
}
