// STATUS: 53.7% x87 compare right; bool result spilled via cl and out reloaded late (39-41 bytes vs 37)
// FLAGS: /O2 /Gy
struct FloatKey {
  char pad_0[0x10];
  float f;                                             // +0x10
  void Compare(bool* out, const FloatKey* other);
};

// FUNCTION: 00a6d420
void FloatKey::Compare(bool* out, const FloatKey* other) {
  bool r; if (f < other->f) r = true; else r = false; *out = r;
}
