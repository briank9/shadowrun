// STATUS: MATCH
float Interp_MaskFraction(unsigned value, float a, float b, int bits);

struct Archive {
  void ReadBits(void* out, int size, int bits);
  Archive* ReadFloat(float& out, float a, float b, int bits);
};

// FUNCTION: 0048ffa0
Archive* Archive::ReadFloat(float& out, float a, float b, int bits) {
  unsigned raw = 0;
  ReadBits(&raw, sizeof(raw), bits);
  out = Interp_MaskFraction(raw, a, b, bits);
  return this;
}
