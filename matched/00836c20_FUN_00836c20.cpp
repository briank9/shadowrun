// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "calm" with its standard values.
// NAME: sr::State_Calm::State_Calm
extern char g_vt_f53f6c[];
extern const float g_c_f2cb50;
extern const float g_c_f0b038;
struct Obj {
  void* vt;
  char pad_4[0x20];
  unsigned int d24;
  char pad_28[4];
  float f2c;
  char pad_30[4];
  unsigned int d34;
  char pad_38[0x8];
  float f40;
  void __thiscall BaseInit(int a);
  // FUNCTION: 00836c20
  Obj* __thiscall Init(int a);
};
Obj* Obj::Init(int a) {
  BaseInit(a);
  f2c = g_c_f2cb50;
  float c = g_c_f0b038;
  vt = g_vt_f53f6c;
  d24 = 2;
  d34 = 3;
  f40 = c;
  return this;
}
