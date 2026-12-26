// STATUS: MATCH
// DOES: [Audio] Returns bits 0 to 3 of the value at +0xe4 of the object, read as a number with a sign; used by Wwise::ContinuousPBI_PrepareNextToPlay and 1 more function.
// Wwise::Accessor_GetSignedNibble: signed 4-bit field in the low bits of the word at +0x20.
struct Obj {
  char pad_0[0xe4];
  int nibble : 4;                                      // +0xe4
  int GetNibble() const;
};

// FUNCTION: 009ab930
int Obj::GetNibble() const { return nibble; }
