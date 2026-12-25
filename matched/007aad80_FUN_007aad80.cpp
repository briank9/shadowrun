// STATUS: MATCH
// DOES: [Core] Returns the exclusive or of the first value of the object and the argument.
// thiscall with one int stack arg (ret 4): bits = (~arg & v) | (~v & arg) (the xor), returned as a float (fld of the bits).
struct Bits {
  int v;
  float Xor(int m);
};

// FUNCTION: 007aad80
float Bits::Xor(int m) {
  unsigned r = (unsigned)(~m & v) | (unsigned)(m & ~v);
  return *(float*)&r;
}
