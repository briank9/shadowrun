// STATUS: 90.0% original keeps out in eax (key's register) with sete in cl; ours puts out in edx
// thiscall: *out = (this->key == v) with a 16-bit key.
struct Key16_00ab90c0 {
  unsigned short key;
  void Eq(bool* out, unsigned short v);
};

// FUNCTION: 00ab90c0
void Key16_00ab90c0::Eq(bool* out, unsigned short v) { *out = key == v; }
