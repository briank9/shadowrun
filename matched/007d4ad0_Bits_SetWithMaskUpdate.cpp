// STATUS: MATCH
// DOES: [Core] Scrambles a stored value with a new key, so that it is hard to find in memory.
// NAME: ScrambledValue_SetKey_007d4ad0
void __stdcall Ordinal_5020(unsigned a, unsigned b, unsigned* out);

struct Bits {
  unsigned key;
  bool secure;
  char pad_5[7];
  unsigned blobA, blobB;
  unsigned masked;

  static unsigned Mask(unsigned value, unsigned k) {
    return (~k & value) | (~value & k);
  }

  unsigned Get() const {
    if (secure) {
      unsigned value;
      Ordinal_5020(blobA, blobB, &value);
      return value;
    }
    return Mask(masked, key);
  }
  void SetWithMaskUpdate(unsigned k);
};

// FUNCTION: 007d4ad0
void Bits::SetWithMaskUpdate(unsigned k) {
  unsigned value = Get();
  key = k;
  secure = false;
  masked = Mask(value, k);
}
