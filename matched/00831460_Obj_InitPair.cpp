// STATUS: MATCH
// DOES: [Core] Sets the 32-bit value at offset 0x58 of the object to zero, copies the global 32-bit value at 0x1277b08 to offset 0x60 of the object and copies the global 32-bit value at 0x1277b0c to offset 0x64 of the object.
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
