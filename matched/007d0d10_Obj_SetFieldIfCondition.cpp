// STATUS: MATCH
// DOES: [Player] Stores a float at offset 0x984 of a character, but only when the character is controlled on this machine.
// Obj_SetFieldIfCondition: if helper Obj_IsActiveOrGlobalFlag() (no args) returns true, store float arg into +0x984
char __cdecl Obj_IsActiveOrGlobalFlag();
struct Obj {
  char pad_0[0x984];
  float f984;
  void SetFieldIfCondition(float v);
};

// FUNCTION: 007d0d10
void Obj::SetFieldIfCondition(float v) {
  if (Obj_IsActiveOrGlobalFlag() != 0) {
    f984 = v;
  }
}
