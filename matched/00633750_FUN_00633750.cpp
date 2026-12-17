// STATUS: MATCH
extern int g_153b58c;
void Fcall633210(int a, int b);
struct X633750 {
  char pad_0[0x208];
  unsigned char b208;
  int i20c;
  void Set(int a);
};
// FUNCTION: 00633750
void X633750::Set(int a) {
  i20c = a;
  b208 = 0;
  Fcall633210(g_153b58c, 0);
}
