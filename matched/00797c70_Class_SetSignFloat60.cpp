// STATUS: MATCH
// FUNCTION: 00797c70
struct SignFloatHolder {
  char pad_0[0x60];
  float value;
  void Class_SetSignFloat60(int neg);
};

void SignFloatHolder::Class_SetSignFloat60(int neg) {
  if (neg == 1) {
    value = -1.0f;
    return;
  }
  value = 1.0f;
}
