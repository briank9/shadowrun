// STATUS: MATCH
// DOES: [Core] Writes the address of the part at offset 0xc4 of the object to the 32-bit value at offset 0 of the given record.
struct Fx {
  char pad_0[0xc4];
  void Addr(char** out);
};
// FUNCTION: 004d4780
void Fx::Addr(char** out) {
  *out = (char*)this + 0xc4;
}
