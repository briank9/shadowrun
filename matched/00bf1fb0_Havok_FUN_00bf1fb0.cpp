// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Marks solver rows as kind 0x14 and sets three values and a number. Probably: friction of a contact in two directions and about its axis.
// NAME: hkSolverSchema_SetType14
// Thiscall setter: stores three float parameters and an int at +0x80..+0x8c, adds a double constant to the first float and writes a tag byte.
extern const double g_bf1fb0_k;
struct Z {
  float t0;
  char pad[0x80 - 4];
  float f80;
  float f84;
  float f88;
  int i8c;
  void Set(int u, float p2, float p3, float p4, int p5);
};
// FUNCTION: 00bf1fb0
void Z::Set(int u, float p2, float p3, float p4, int p5) {
  f80 = p3;
  i8c = p5;
  f84 = p2;
  f88 = p4;
  t0 = (float)((double)t0 + g_bf1fb0_k);
  *(char*)this = 0x14;
}
