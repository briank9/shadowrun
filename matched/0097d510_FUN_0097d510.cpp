// STATUS: MATCH
// DOES: [Network] Writes a number with 2 bits into a message.
struct Bs9 {
  char pad_0[4];
  void WriteBits9(int* p, int n);
  void Fwd(int x, int y);
};

// FUNCTION: 0097d510
void Bs9::Fwd(int x, int y) {
  int t = y; WriteBits9(&t, 2);
}
