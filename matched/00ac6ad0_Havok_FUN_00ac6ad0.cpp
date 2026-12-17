// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern const float g_f_ac6ad0;
struct Big5012 {
  void* p;
  char pad0[0x3030 - 4];
  float f;
  char pad1[0x3060 - 0x3034];
  int z;
  void Init();
};
// FUNCTION: 00ac6ad0
void Big5012::Init() {
  f = g_f_ac6ad0;
  p = (char*)this + 0x10;
  z = 0;
}
