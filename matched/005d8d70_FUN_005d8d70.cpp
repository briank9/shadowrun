// STATUS: MATCH
// DOES: [Core] Returns whether all 16 16-bit values of the object are equal.
struct W16 { unsigned short v[16]; bool AllSame(); };

// FUNCTION: 005d8d70
bool W16::AllSame() {
  unsigned short first = v[0];
  for (int i = 0; i < 16; i++) {
    if (v[i] != first) return false;
  }
  return true;
}
