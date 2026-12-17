// STATUS: MATCH
extern const float g_f2a7a4;
struct H5941a0 {
  int pad0;
  float f4;
  unsigned char b8;
  char pad9[0x2c - 9];
  float f2c;
  void Init();
};
// FUNCTION: 005941a0
void H5941a0::Init() {
  float c = g_f2a7a4;
  b8 = 0;
  f2c = c;
  f4 = c;
}
