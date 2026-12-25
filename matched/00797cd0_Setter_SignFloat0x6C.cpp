// STATUS: MATCH
// DOES: [Input] Sets the sign at offset 0x6c: -1 when the argument is 1, else 1.
// FUNCTION: 00797cd0
struct SignFloatHolder {
  char pad_0[0x6c];
  float value;
  void Setter_SignFloat0x6C(int p);
};

void SignFloatHolder::Setter_SignFloat0x6C(int p) {
  if (p == 1) {
    value = -1.0f;
    return;
  }
  value = 1.0f;
}
