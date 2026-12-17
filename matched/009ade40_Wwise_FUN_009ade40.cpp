// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Eng_009ade40 {
  char pad_0[0xe8];
  unsigned char bits;
  void Init();
  // FUNCTION: 009ade40
  void Set(unsigned char b);
};
void Eng_009ade40::Set(unsigned char b) {
  unsigned char t = (unsigned char)(b << 1) ^ bits;
  bits ^= (unsigned char)(t & 2);
  Init();
}
