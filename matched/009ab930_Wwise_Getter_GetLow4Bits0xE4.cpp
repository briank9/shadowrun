// STATUS: MATCH
// Wwise::Accessor_GetSignedNibble: signed 4-bit field in the low bits of the word at +0x20.
struct Obj {
  char pad_0[0xe4];
  int nibble : 4;                                      // +0xe4
  int GetNibble() const;
};

// FUNCTION: 009ab930
int Obj::GetNibble() const { return nibble; }
