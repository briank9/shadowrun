// STATUS: MATCH
// DOES: [Audio] Returns bits 0 to 3 of the value at +0x20 of the object, read as a number with a sign; used by Audio_ComputeTotalDelay and 3 more functions.
// Wwise::Accessor_GetSignedNibble: signed 4-bit field in the low bits of the word at +0x20.
struct Obj {
  char pad_0[0x20];
  int nibble : 4;                                      // +0x20
  int GetNibble() const;
};

// FUNCTION: 009aac50
int Obj::GetNibble() const { return nibble; }
