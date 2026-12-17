// STATUS: 31.2% setter: original keeps the arg in al and bits in dl; ours loads bits into al first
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
