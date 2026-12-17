// STATUS: 81.2% partial (see note in log)
// FUNCTION: 00afc780
struct Obj {
  char pad_0[0x21];
  unsigned char level;
  void GetFlag(bool* out);
};

void Obj::GetFlag(bool* out) {
  *out = level >= 8;
}
