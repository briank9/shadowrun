// STATUS: MATCH
// Obj_ClearBitIndex: clears bit N (argument) of the word at +0xb88 (thiscall, ret 4).
struct Obj {
  char pad_0[0xb88];
  unsigned bits_b88;
  void ClearBitIndex(int bit);
};

// FUNCTION: 007a9720
void Obj::ClearBitIndex(int bit) {
  bits_b88 &= ~(1u << bit);
}
