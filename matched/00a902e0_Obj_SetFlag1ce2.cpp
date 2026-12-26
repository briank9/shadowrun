// STATUS: MATCH
// DOES: [Physics] Stores the low byte of the argument at +0x1ce2 of the object; used by hkAgentRegisterUtil_registerAllAgents.
// Stores a byte argument at offset 0x1CE2 of a __thiscall object.
// FUNCTION: 00a902e0
struct Obj1ce2 {
  char pad_0[0x1ce2];
  unsigned char field_1ce2;

  void Obj_SetFlag1ce2(unsigned char v);
};

// FUNCTION: 00a902e0
void Obj1ce2::Obj_SetFlag1ce2(unsigned char v) {
  field_1ce2 = v;
}
