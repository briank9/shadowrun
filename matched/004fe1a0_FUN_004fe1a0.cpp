// STATUS: MATCH
// DOES: [Core] Copies eleven floats from another object.
struct InlineState {
  float values[11];
  InlineState& operator=(const InlineState& src);
};

// FUNCTION: 004fe1a0
InlineState& InlineState::operator=(const InlineState& src) {
  values[0] = src.values[0];
  values[1] = src.values[1];
  values[2] = src.values[2];
  values[3] = src.values[3];
  values[4] = src.values[4];
  values[5] = src.values[5];
  values[6] = src.values[6];
  values[7] = src.values[7];
  values[8] = src.values[8];
  values[9] = src.values[9];
  values[10] = src.values[10];
  return *this;
}
