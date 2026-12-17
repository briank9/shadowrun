// STATUS: MATCH
struct Setter {
  char pad_0[0xf0];
  int i;
  float f;
  void Set(int a, float b);
};
// FUNCTION: 00888490
void Setter::Set(int a, float b) {
  i = a;
  f = b;
}
