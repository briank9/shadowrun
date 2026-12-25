// STATUS: MATCH
// DOES: [AI] Stores the given value at offset 0x348 of the object behind the pointer at offset 0x1d8.
struct Cfg {
  char pad_0[0x348];
  int field_348;
};

struct Holder {
  char pad_0[0x1d8];
  Cfg* field_1d8;
  void Setter_SetCfgField348(int value);
};

// FUNCTION: 00770080
void Holder::Setter_SetCfgField348(int value) {
  field_1d8->field_348 = value;
}
