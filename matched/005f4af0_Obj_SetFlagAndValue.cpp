// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x191 of the object to 1 and stores the given value at offset 0x184 of the object.
// Obj_SetFlagAndValue: stores the float argument at +0x184 and sets the byte flag at +0x191 to 1.
struct FlagObj {
  char pad_0[0x184];
  float value_184;
  char pad_188[0x9];
  char flag_191;
  void SetFlagAndValue(float v);
};

// FUNCTION: 005f4af0
void FlagObj::SetFlagAndValue(float v) {
  flag_191 = 1;
  value_184 = v;
}
