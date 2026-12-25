// STATUS: MATCH
// DOES: [Input] Sets the sign at offset 0x70: -1 when the argument is zero, else 1.
// FUNCTION: 00797ca0
struct SignFloatHolder {
  char pad_0[0x70];
  float value;
  void Setter_SignFloat0x70(int p);
};

void SignFloatHolder::Setter_SignFloat0x70(int p) {
  if (p == 0) {
    value = -1.0f;
    return;
  }
  value = 1.0f;
}
