// STATUS: MATCH
// DOES: [Containers] Tells whether an 8-byte key is in a table.
// NAME: hkPointerMap64_HasKey_00a4d830
struct Cmp4d830 {
  int pad[2];
  int f8;
  __declspec(noinline) int Get(int b, int c);
  void Test(unsigned char* out, int b, int c);
};
// FUNCTION: 00a4d830
void Cmp4d830::Test(unsigned char* out, int b, int c) {
  int r = Get(b, c);
  *out = (unsigned char)(r <= f8);
}
