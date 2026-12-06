// STATUS: MATCH
void Stub_Empty();

struct Table20 {
  char pad_0[0x194];
  int base_194;
  int GetElement0x20(int i);
};

// FUNCTION: 005f00f0
int Table20::GetElement0x20(int i) {
  Stub_Empty();
  return i * 0x20 + base_194;
}
