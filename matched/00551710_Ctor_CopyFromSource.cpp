// STATUS: MATCH
// DOES: [Rendering] Sets up a group of shader parameters that takes missing values from a parent group.
// NAME: ParameterScope::Init
// Ctor_CopyFromSource: __thiscall member with two int args (ret 8). Clears the header fields, stores the source,
// copies five dwords from it when it is non-null, otherwise falls back to defaults (param_1 + 500 when given),
// then clears field_0x24, field_0x28, and flag_0xc in a unified tail.
struct Copyable {
  char pad_0[0x4];
  int source_0x4;
  unsigned short field_0x8;
  unsigned short field_0xa;
  unsigned char flag_0xc;
  int field_0x10;
  int field_0x14;
  int field_0x18;
  int field_0x1c;
  int field_0x20;
  int field_0x24;
  int field_0x28;
  void CopyFromSource(int param_1, Copyable* param_2);
};

// FUNCTION: 00551710
void Copyable::CopyFromSource(int param_1, Copyable* param_2) {
  field_0x8 = 0;
  field_0xa = 0;
  source_0x4 = (int)param_2;
  if (param_2 != 0) {
    field_0x10 = param_2->field_0x10;
    field_0x14 = param_2->field_0x14;
    field_0x18 = param_2->field_0x18;
    field_0x1c = param_2->field_0x1c;
    field_0x20 = param_2->field_0x20;
  } else {
    field_0x10 = 0;
    field_0x14 = 0;
    field_0x18 = 0;
    field_0x1c = (param_1 != 0) ? *(int*)(param_1 + 500) : 0;
    field_0x20 = 0;
  }
  field_0x24 = 0;
  field_0x28 = 0;
  flag_0xc = 0;
}
