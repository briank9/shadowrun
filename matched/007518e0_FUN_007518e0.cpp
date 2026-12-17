// STATUS: MATCH
struct Flags23a {
  char pad_0[0x23a];
  unsigned char c23a;
  unsigned char c23b;
  unsigned char c23c;
  void Clear();
};

// FUNCTION: 007518e0
void Flags23a::Clear() {
  c23a = 0;
  c23b = 0;
  c23c = 0;
}
