// STATUS: MATCH
// Wwise::Accessor_GetSignedNibble: signed 4-bit field in the low bits of the word at +0x20.
struct Obj {
  char pad_0[0x20];
  int nibble : 4;                                      // +0x20
  int GetNibble() const;
};

// FUNCTION: 009aac50
int Obj::GetNibble() const { return nibble; }
