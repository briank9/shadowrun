// FLAGS: /O2 /Gy /EHsc
// STATUS: 30.2% float zero stores come out first (fst) instead of after the word stores; order not reproduced
extern char g_vt_fe8ff0[];
struct Cfg {
  void* vt;                 // 0x00
  char pad_4[2];
  unsigned short w6;        // 0x06
  unsigned int d8;          // 0x08
  char pad_c[4];
  unsigned short w10;       // 0x10
  char pad_12[0xe];
  float f20;                // 0x20
  float f24;                // 0x24
  float f28;                // 0x28
  float f2c;                // 0x2c
  float f30;                // 0x30
  float f34;                // 0x34
  float f38;                // 0x38
  float f3c;                // 0x3c
  unsigned short w40;       // 0x40
  char pad_42[2];
  float f44;                // 0x44
  // FUNCTION: 00ab0b00
  Cfg* __thiscall Init();
};
Cfg* Cfg::Init() {
  float z = 0.0f;
  w6 = 1;
  d8 = 0;
  vt = g_vt_fe8ff0;
  w10 = 3;
  w40 = 6;
  f2c = z;
  f28 = z;
  f24 = z;
  f20 = z;
  f3c = z;
  f38 = z;
  f34 = z;
  f30 = z;
  f44 = z;
  return this;
}
