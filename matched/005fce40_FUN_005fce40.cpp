// STATUS: MATCH
// DOES: [Core] Sets the bit with the given number in the first 16-bit value and returns the object.
// FUN_005fce40: thiscall, sets bit n of a 16-bit field (n in the stack arg).
struct Flags16 {
  unsigned short bits;
  void SetBit(int n);
};

// FUNCTION: 005fce40
void Flags16::SetBit(int n) {
  bits |= (unsigned short)(1 << n);
}
