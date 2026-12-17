// STATUS: MATCH
struct A90130 {
  signed char v0;
  void Cmp(bool* out, unsigned char v);
};

// FUNCTION: 00a90130
void A90130::Cmp(bool* out, unsigned char v) {
  *out = (int)v0 != (int)v;
}
