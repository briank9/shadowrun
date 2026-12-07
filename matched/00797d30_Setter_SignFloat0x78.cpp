// STATUS: MATCH
// FUNCTION: 00797d30
struct SignFloatHolder {
  char pad_0[0x78];
  float value;
  void Setter_SignFloat0x78(int p);
};

void SignFloatHolder::Setter_SignFloat0x78(int p) {
  if (p == 1) {
    value = -1.0f;
    return;
  }
  value = 1.0f;
}
