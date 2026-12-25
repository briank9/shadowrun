// STATUS: MATCH
// DOES: [AI] Returns the number at offset 0xa64.
// Calls the helper at 0x5d3b30 on this, then returns the float at this+0xa64.
struct FloatAccessor {
  char pad_0[0xa64];
  float value_a64;
  void Prepare();
  float GetFloatA64();
};

// FUNCTION: 005f0080
float FloatAccessor::GetFloatA64() {
  Prepare();
  return value_a64;
}
