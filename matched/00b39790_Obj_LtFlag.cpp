// STATUS: 81.2% partial (see note in log)
// FUNCTION: 00b39790
struct Obj {
  char pad_0[0x8];
  int kind;
  void IsBelow(bool* out);
};

void Obj::IsBelow(bool* out) {
  *out = kind < 0x37;
}
