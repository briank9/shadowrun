// STATUS: MATCH
struct Bits5415 {
  char pad[0x110];
  int t[16];
  void Test(bool* out, int idx, int bit);
};
// FUNCTION: 00617780
void Bits5415::Test(bool* out, int idx, int bit) {
  *out = (t[idx] & (1 << bit)) != 0;
}
