// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x280 of the object to 1 and sets the 32-bit value at offset 0x198 of the object to zero; used by gaia::Platoon::MarkSquads and gaia::Action_Encounter::MarkSquads.
// Obj_SetFlagResetCounter: sets the byte at +0x280 to 1 and the dword at +0x198 to 0.
struct Obj {
  char pad_0[0x198];
  int field_198;
  char pad_19c[0x280 - 0x19c];
  unsigned char field_280;
  void SetFlagResetCounter();
};

// FUNCTION: 005a3940
void Obj::SetFlagResetCounter() {
  field_280 = 1;
  field_198 = 0;
}
