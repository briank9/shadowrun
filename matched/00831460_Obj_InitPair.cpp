// STATUS: MATCH
// Thiscall init: zeroes the int at +0x58 and copies two globals into +0x60 and +0x64.
extern int g_init_a;
extern int g_init_b;

struct Obj {
  char pad_0[0x58];
  int field_58;
  int field_5c;
  int field_60;
  int field_64;
  void Init();
};

// FUNCTION: 00831460
void Obj::Init() {
  field_58 = 0;
  field_60 = g_init_a;
  field_64 = g_init_b;
}
