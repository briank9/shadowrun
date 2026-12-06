// STATUS: MATCH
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
