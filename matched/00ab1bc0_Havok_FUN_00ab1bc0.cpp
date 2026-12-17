// FLAGS: /O2 /Gy /EHsc
// STATUS: 87.3% first vptr store and the register roles still differ; extern vtables kept
extern char g_vt_fe8ef4[];
extern char g_vt_fe8f04[];
extern char g_vt_fe91c0[];
struct Src { char pad_0[8]; unsigned char b8; char pad_9[3]; float f0c; float f10; float f14; float f18; };
struct Dst {
  void* vt;
  char pad_4[2];
  unsigned short w6;
  unsigned char b8;
  char pad_9[3];
  float f0c;
  float f10;
  float f14;
  float f18;
  // FUNCTION: 00ab1bc0
  Dst* __thiscall Copy(const Src* s);
};
Dst* Dst::Copy(const Src* s) {
  vt = g_vt_fe8ef4;
  w6 = 1;
  unsigned char t = s->b8;
  vt = g_vt_fe8f04;
  b8 = t;
  f0c = s->f0c;
  vt = g_vt_fe91c0;
  f10 = s->f10;
  f14 = s->f14;
  f18 = s->f18;
  return this;
}
