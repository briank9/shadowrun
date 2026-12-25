// STATUS: MATCH
// DOES: [Input] Sets the sign at offset 0x7c: -1 when the argument is zero, else 1.
// FUNCTION: 00797d00
struct SignFloatHolder {
  char pad_0[0x7c];
  float value;
  void Setter_SignFloat0x7C(int p);
};

void SignFloatHolder::Setter_SignFloat0x7C(int p) {
  if (p == 0) {
    value = -1.0f;
    return;
  }
  value = 1.0f;
}
