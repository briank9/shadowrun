// STATUS: MATCH
// FUNCTION: 00797d60
struct SignFloatHolder {
  char pad_0[0x88];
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
