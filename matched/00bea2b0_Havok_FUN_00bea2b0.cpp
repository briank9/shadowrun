// STATUS: MATCH
// FLAGS: /O2 /Gy
// Havok_BumpTypeFromBase: f += 2^-23 (double constant), type byte = 14, returns this + 0x20 (one unused arg).
struct HkBumpType {
  union {
    float f;
    unsigned char type;
  };
  char pad_4[0x1c];
  void* Bump(int unused);
};

// FUNCTION: 00bea2b0
void* HkBumpType::Bump(int unused) {
  f = f + 1.1920928955078125e-07;
  type = 14;
  return &pad_4[0x1c];
}
