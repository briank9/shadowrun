// STATUS: MATCH (returns the out pointer)
// thiscall: *out = (this->key == v) with a 16-bit key; returns out.
struct Key16_00ab90c0 {
  unsigned short key;
  bool* Eq(bool* out, unsigned short v);
};

// FUNCTION: 00ab90c0
bool* Key16_00ab90c0::Eq(bool* out, unsigned short v) { *out = key == v; return out; }
