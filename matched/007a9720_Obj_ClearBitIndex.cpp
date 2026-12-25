// STATUS: MATCH
// NAME: sr::Biped::AllowAction
// DOES: [Player] Allows one kind of action again: clears the bit with its number in the value at offset 0xb88.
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
