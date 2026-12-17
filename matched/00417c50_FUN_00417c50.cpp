// STATUS: 55.4% vtable stored last; the constant 4 placement still differs by one instruction
extern char g_vt_f0c4cc[];
struct Ctor {
  void* vt;
  unsigned int d4;
  unsigned int d8;
  unsigned int dc;
  unsigned int d10;
  unsigned int d14;
  unsigned int d18;
  unsigned int d1c;
  unsigned int d20;
  unsigned char b24;
  unsigned char b25;
  char pad_26[6];
  unsigned int d2c;
  unsigned int d30;
  unsigned char b34;
  char pad_35[3];
  unsigned int d38;
  char pad_3c[0x10];
  unsigned int d4c;
  unsigned char b50;
  // FUNCTION: 00417c50
  Ctor* __thiscall Init();
};
Ctor* Ctor::Init() {
  d4 = 0;
  d8 = 0;
  dc = 0;
  d10 = 0;
  d14 = 0;
  d18 = 0;
  d1c = 0;
  d20 = 0;
  d2c = 4;
  d30 = 4;
  d38 = 0;
  b24 = 1;
  b34 = 0;
  b25 = 0;
  d4c = 0;
  b50 = 0;
  vt = g_vt_f0c4cc;
  return this;
}
