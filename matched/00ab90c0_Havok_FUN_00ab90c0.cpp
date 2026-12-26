// STATUS: MATCH (returns the out pointer)
// DOES: [Physics] Writes whether the 16-bit value at +0x00 of the object equals the second argument to the place given by the first argument and returns the first argument.
// NAME: Havok_Check_ToResult_00ab90c0
// thiscall: *out = (this->key == v) with a 16-bit key; returns out.
struct Key16_00ab90c0 {
  unsigned short key;
  bool* Eq(bool* out, unsigned short v);
};

// FUNCTION: 00ab90c0
bool* Key16_00ab90c0::Eq(bool* out, unsigned short v) { *out = key == v; return out; }
