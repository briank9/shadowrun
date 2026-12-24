// STATUS: MATCH
// DOES: [Menus] Creates the empty screen with all its fields empty.
// NAME: CSRNullScreen::CSRNullScreen
extern "C" char VT_00415b70[];
struct C_00415b70;
extern C_00415b70* g_self_00415b70;
struct C_00415b70 {
  void* vt;
  int f04, f08, f0c, f10, f14, f18, f1c, f20;
  unsigned char pad_24, b25;
  char pad_26[6];
  int f2c, f30;
  unsigned char b34;
  char pad_35[3];
  int f38;
  char pad_3c[0x4c - 0x3c];
  int f4c;
  unsigned char b50;
  C_00415b70* Init();
};
// FUNCTION: 00415b70
C_00415b70* C_00415b70::Init() {
  f04 = 0; f08 = 0; f0c = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0;
  *(volatile int*)&f2c = 4; *(volatile int*)&f30 = 4;
  f38 = 0;
  b34 = 0;
  b25 = 0;
  f4c = 0;
  b50 = 0;
  *(void**)this = VT_00415b70;
  g_self_00415b70 = this;
  pad_24 = 0;
  return this;
}
