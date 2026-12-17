// STATUS: 74.2% the 0x80000000 stores: original reloads edx after the 0x58 store, ours hoists it; vtable stays extern
extern char g_vtbl_f0afe0[];
struct Obj {
  unsigned char b0;
  char p_1[0xb];
  unsigned int n_c;
  void* vt;
  unsigned char b14;
  char p_15[0x58 - 0x15];
  unsigned int n58;
  unsigned int n5c;
  char p_60[8];
  unsigned int n68;
  unsigned int n6c;
  unsigned int n70;
  unsigned int n74;
  char p_78[4];
  unsigned int n7c;
  unsigned int n80;
  unsigned int n84;
  // FUNCTION: 00739080
  Obj* __thiscall Init();
};
Obj* Obj::Init() {
  b0 = 0;
  n_c = 4;
  n58 = 0;
  n5c = 0x80000000;
  b14 = 0;
  vt = g_vtbl_f0afe0;
  n68 = 0;
  n6c = 0x80000000;
  n70 = 0;
  n74 = 0x80000000;
  n7c = 0;
  n80 = 0;
  n84 = 0x80000000;
  return this;
}
