// STATUS: MATCH
// NAME: sr::Biped::BlockAction
// DOES: [Player] Blocks one kind of action: sets the bit with its number in the value at offset 0xb88.
struct FlagObj {
  char pad_0[0xb88];
  unsigned int flags_b88;
  void SetFlagBit(unsigned long bit);
};

// FUNCTION: 007a9740
void FlagObj::SetFlagBit(unsigned long bit) {
  flags_b88 = flags_b88 | (1u << bit);
}
