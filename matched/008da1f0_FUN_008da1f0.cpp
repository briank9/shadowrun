// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0x324 of the object; used by sr::ObjectManager::SetEntityGroupId and sr::ObjectGroupIDChange::Apply.
// Stores its int argument at offset 0x324 of a __thiscall object.
// FUNCTION: 008da1f0
struct Obj324 {
  char pad_0[0x324];
  int field_324;

  void FUN_008da1f0(int v);
};

// FUNCTION: 008da1f0
void Obj324::FUN_008da1f0(int v) {
  field_324 = v;
}
