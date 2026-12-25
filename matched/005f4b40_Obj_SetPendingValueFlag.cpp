// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0x1c0 of the object and sets the byte at offset 0x198 of the object to 1.
// Obj_SetPendingValueFlag: stores the float argument at +0x1c0 and sets the byte flag at +0x198 to 1.
struct PendingObj {
  char pad_0[0x198];
  char flag_198;
  char pad_199[0x27];
  float value_1c0;
  void SetPendingValueFlag(float v);
};

// FUNCTION: 005f4b40
void PendingObj::SetPendingValueFlag(float v) {
  value_1c0 = v;
  flag_198 = 1;
}
